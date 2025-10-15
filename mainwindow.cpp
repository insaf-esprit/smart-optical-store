#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QFileDialog>
#include <QMessageBox>
#include <QTextDocument>
#include <QDate>
#include <QMap>
#include <QPrinter>
#include <QTextStream>
#include <algorithm>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setupConnections();
    chargerDonneesExemple();
}

MainWindow::~MainWindow()
{
    delete ui;
}

// ==================== CONNEXIONS ====================
void MainWindow::setupConnections()
{
    connect(ui->ajouterBtn, &QPushButton::clicked, this, &MainWindow::ajouterClient);
    connect(ui->modifierBtn, &QPushButton::clicked, this, &MainWindow::modifierClient);
    connect(ui->supprimerBtn, &QPushButton::clicked, this, &MainWindow::supprimerClient);
    connect(ui->viderBtn, &QPushButton::clicked, this, &MainWindow::viderFormulaire);
    connect(ui->rechercherBtn, &QPushButton::clicked, this, &MainWindow::rechercherClient);
    connect(ui->exportPDFBtn, &QPushButton::clicked, this, &MainWindow::exporterPDF);
    connect(ui->exportExcelBtn, &QPushButton::clicked, this, &MainWindow::exporterExcel);
    connect(ui->statsBtn, &QPushButton::clicked, this, &MainWindow::afficherStatistiques);
    connect(ui->triCombo, QOverload<int>::of(&QComboBox::currentIndexChanged), this, &MainWindow::trierClients);
}

// ==================== DONNÉES D'EXEMPLE ====================
void MainWindow::chargerDonneesExemple()
{
    QStringList client1 = {"12345678", "DUPONT", "Marie", "marie.dupont@email.com", "Myopie", "15/01/2024"};
    QStringList client2 = {"87654321", "MARTIN", "Pierre", "pierre.martin@email.com", "Hypermétropie", "20/02/2024"};
    QStringList client3 = {"11223344", "BERNARD", "Sophie", "sophie.bernard@email.com", "Astigmatisme", "10/03/2024"};

    clientsData.append(client1);
    clientsData.append(client2);
    clientsData.append(client3);

    ui->clientsTable->setRowCount(clientsData.size());
    for (int i = 0; i < clientsData.size(); ++i) {
        for (int j = 0; j < clientsData[i].size(); ++j)
            ui->clientsTable->setItem(i, j, new QTableWidgetItem(clientsData[i][j]));
    }
}

// ==================== AJOUT ====================
void MainWindow::ajouterClient()
{
    if (ui->cinEdit->text().isEmpty() || ui->nomEdit->text().isEmpty() || ui->prenomEdit->text().isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez remplir tous les champs obligatoires (CIN, Nom, Prénom)");
        return;
    }

    if (trouverLigneClient(ui->cinEdit->text()) != -1) {
        QMessageBox::warning(this, "Erreur", "Un client avec ce CIN existe déjà");
        return;
    }

    QStringList client = {
        ui->cinEdit->text(),
        ui->nomEdit->text().toUpper(),
        ui->prenomEdit->text(),
        ui->emailEdit->text(),
        ui->correctionVisuelleCombo->currentText(),
        ui->dateAchatEdit->date().toString("dd/MM/yyyy")
    };

    clientsData.append(client);

    int row = ui->clientsTable->rowCount();
    ui->clientsTable->insertRow(row);
    for (int i = 0; i < client.size(); ++i)
        ui->clientsTable->setItem(row, i, new QTableWidgetItem(client[i]));

    QMessageBox::information(this, "Succès", "Client ajouté avec succès");
    viderFormulaire();
}

// ==================== MODIFIER ====================
void MainWindow::modifierClient()
{
    int currentRow = ui->clientsTable->currentRow();
    if (currentRow == -1) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner un client à modifier");
        return;
    }

    QString ancienCIN = ui->clientsTable->item(currentRow, 0)->text();
    QString nouveauCIN = ui->cinEdit->text();

    if (ancienCIN != nouveauCIN && trouverLigneClient(nouveauCIN) != -1) {
        QMessageBox::warning(this, "Erreur", "Un client avec ce CIN existe déjà");
        return;
    }

    clientsData[currentRow][0] = nouveauCIN;
    clientsData[currentRow][1] = ui->nomEdit->text().toUpper();
    clientsData[currentRow][2] = ui->prenomEdit->text();
    clientsData[currentRow][3] = ui->emailEdit->text();
    clientsData[currentRow][4] = ui->correctionVisuelleCombo->currentText();
    clientsData[currentRow][5] = ui->dateAchatEdit->date().toString("dd/MM/yyyy");

    for (int i = 0; i < 6; ++i)
        ui->clientsTable->item(currentRow, i)->setText(clientsData[currentRow][i]);

    QMessageBox::information(this, "Succès", "Client modifié avec succès");
    viderFormulaire();
}

// ==================== SUPPRIMER ====================
void MainWindow::supprimerClient()
{
    int currentRow = ui->clientsTable->currentRow();
    if (currentRow == -1) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner un client à supprimer");
        return;
    }

    auto reply = QMessageBox::question(this, "Confirmation", "Supprimer ce client ?", QMessageBox::Yes | QMessageBox::No);
    if (reply == QMessageBox::Yes) {
        clientsData.removeAt(currentRow);
        ui->clientsTable->removeRow(currentRow);
        QMessageBox::information(this, "Succès", "Client supprimé avec succès");
        viderFormulaire();
    }
}

// ==================== RECHERCHE ====================
void MainWindow::rechercherClient()
{
    QString recherche = ui->rechercheEdit->text().toLower();
    QString critere = ui->critereRechercheCombo->currentText();

    for (int i = 0; i < ui->clientsTable->rowCount(); ++i) {
        bool match = false;
        if (critere == "Nom")
            match = ui->clientsTable->item(i, 1)->text().toLower().contains(recherche);
        else if (critere == "CIN")
            match = ui->clientsTable->item(i, 0)->text().contains(recherche);
        else if (critere == "Email")
            match = ui->clientsTable->item(i, 3)->text().toLower().contains(recherche);
        else if (critere == "Correction visuelle")
            match = ui->clientsTable->item(i, 4)->text().toLower().contains(recherche);

        ui->clientsTable->setRowHidden(i, !match);
    }
}

// ==================== EXPORT PDF ====================
void MainWindow::exporterPDF()
{
    QString fileName = QFileDialog::getSaveFileName(this, "Exporter en PDF", "clients.pdf", "PDF (*.pdf)");
    if (fileName.isEmpty()) return;

    QPrinter printer(QPrinter::HighResolution);
    printer.setOutputFormat(QPrinter::PdfFormat);
    printer.setOutputFileName(fileName);

    QTextDocument document;
    QString html = "<html><body><h2>Liste des clients</h2><table border='1' cellspacing='0' cellpadding='4'>";
    html += "<tr><th>CIN</th><th>Nom</th><th>Prénom</th><th>Email</th><th>Correction</th><th>Date achat</th></tr>";

    for (const QStringList &client : clientsData) {
        html += "<tr>";
        for (const QString &val : client)
            html += "<td>" + val + "</td>";
        html += "</tr>";
    }
    html += "</table></body></html>";

    document.setHtml(html);
    document.print(&printer);

    QMessageBox::information(this, "PDF", "Export PDF réalisé avec succès !");
}

// ==================== EXPORT EXCEL ====================
void MainWindow::exporterExcel()
{
    QString fileName = QFileDialog::getSaveFileName(this, "Exporter en Excel", "clients.csv", "CSV (*.csv)");
    if (fileName.isEmpty()) return;

    QFile file(fileName);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream stream(&file);
        stream << "CIN;Nom;Prénom;Email;Correction;Date Achat\n";
        for (const QStringList &client : clientsData)
            stream << client.join(";") << "\n";
        file.close();
        QMessageBox::information(this, "Excel", "Export CSV réalisé avec succès !");
    }
}

// ==================== STATS ====================
void MainWindow::afficherStatistiques()
{
    QMap<QString, int> correctionsCount;
    for (const QStringList &client : clientsData)
        correctionsCount[client[4]]++;

    QString text = "📊 Statistiques :\n\n";
    for (auto it = correctionsCount.begin(); it != correctionsCount.end(); ++it)
        text += QString("%1 : %2 clients\n").arg(it.key()).arg(it.value());

    QMessageBox::information(this, "Statistiques", text);
}

// ==================== TRIER ====================
void MainWindow::trierClients()
{
    QString critere = ui->triCombo->currentText();

    if (critere == "Nom")
        std::sort(clientsData.begin(), clientsData.end(), [](auto &a, auto &b){ return a[1] < b[1]; });
    else if (critere == "Date d'achat")
        std::sort(clientsData.begin(), clientsData.end(), [](auto &a, auto &b){ return a[5] > b[5]; });
    else if (critere == "Type de correction")
        std::sort(clientsData.begin(), clientsData.end(), [](auto &a, auto &b){ return a[4] < b[4]; });

    ui->clientsTable->setRowCount(clientsData.size());
    for (int i = 0; i < clientsData.size(); ++i)
        for (int j = 0; j < clientsData[i].size(); ++j)
            ui->clientsTable->setItem(i, j, new QTableWidgetItem(clientsData[i][j]));
}

// ==================== OUTILS ====================
void MainWindow::viderFormulaire()
{
    ui->cinEdit->clear();
    ui->nomEdit->clear();
    ui->prenomEdit->clear();
    ui->emailEdit->clear();
    ui->correctionVisuelleCombo->setCurrentIndex(0);
    ui->dateAchatEdit->setDate(QDate::currentDate());
    ui->clientsTable->clearSelection();
}

int MainWindow::trouverLigneClient(const QString &cin)
{
    for (int i = 0; i < ui->clientsTable->rowCount(); ++i)
        if (ui->clientsTable->item(i, 0)->text() == cin)
            return i;
    return -1;
}
