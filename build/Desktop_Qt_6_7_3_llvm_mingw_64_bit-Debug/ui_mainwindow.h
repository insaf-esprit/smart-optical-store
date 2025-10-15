/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *headerTitle;
    QLabel *logoLabel;
    QGroupBox *formGroup;
    QLabel *labelCin;
    QLabel *labelNom;
    QLabel *labelPrenom;
    QLabel *labelEmail;
    QLabel *labelCorrection;
    QLabel *labelDate;
    QLineEdit *cinEdit;
    QLineEdit *nomEdit;
    QComboBox *correctionVisuelleCombo;
    QDateEdit *dateAchatEdit;
    QPushButton *ajouterBtn;
    QPushButton *modifierBtn;
    QPushButton *supprimerBtn;
    QPushButton *viderBtn;
    QLineEdit *prenomEdit;
    QLineEdit *emailEdit;
    QGroupBox *rechercheGroup;
    QLabel *labelRecherche;
    QLineEdit *rechercheEdit;
    QPushButton *rechercherBtn;
    QComboBox *triCombo;
    QLabel *labelTri;
    QPushButton *exportPDFBtn;
    QPushButton *exportExcelBtn;
    QPushButton *statsBtn;
    QTableWidget *clientsTable;
    QComboBox *critereRechercheCombo;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1200, 800);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        headerTitle = new QLabel(centralwidget);
        headerTitle->setObjectName("headerTitle");
        headerTitle->setGeometry(QRect(510, 10, 301, 91));
        logoLabel = new QLabel(centralwidget);
        logoLabel->setObjectName("logoLabel");
        logoLabel->setGeometry(QRect(10, 0, 181, 121));
        logoLabel->setPixmap(QPixmap(QString::fromUtf8(":/image/logo.png")));
        formGroup = new QGroupBox(centralwidget);
        formGroup->setObjectName("formGroup");
        formGroup->setGeometry(QRect(20, 140, 621, 401));
        labelCin = new QLabel(formGroup);
        labelCin->setObjectName("labelCin");
        labelCin->setGeometry(QRect(10, 50, 63, 20));
        labelNom = new QLabel(formGroup);
        labelNom->setObjectName("labelNom");
        labelNom->setGeometry(QRect(10, 90, 63, 20));
        labelPrenom = new QLabel(formGroup);
        labelPrenom->setObjectName("labelPrenom");
        labelPrenom->setGeometry(QRect(10, 130, 63, 20));
        labelEmail = new QLabel(formGroup);
        labelEmail->setObjectName("labelEmail");
        labelEmail->setGeometry(QRect(10, 170, 63, 20));
        labelCorrection = new QLabel(formGroup);
        labelCorrection->setObjectName("labelCorrection");
        labelCorrection->setGeometry(QRect(10, 210, 161, 31));
        labelDate = new QLabel(formGroup);
        labelDate->setObjectName("labelDate");
        labelDate->setGeometry(QRect(10, 270, 171, 21));
        cinEdit = new QLineEdit(formGroup);
        cinEdit->setObjectName("cinEdit");
        cinEdit->setGeometry(QRect(220, 40, 241, 41));
        nomEdit = new QLineEdit(formGroup);
        nomEdit->setObjectName("nomEdit");
        nomEdit->setGeometry(QRect(220, 80, 241, 41));
        correctionVisuelleCombo = new QComboBox(formGroup);
        correctionVisuelleCombo->addItem(QString());
        correctionVisuelleCombo->addItem(QString());
        correctionVisuelleCombo->addItem(QString());
        correctionVisuelleCombo->addItem(QString());
        correctionVisuelleCombo->addItem(QString());
        correctionVisuelleCombo->setObjectName("correctionVisuelleCombo");
        correctionVisuelleCombo->setGeometry(QRect(220, 210, 241, 41));
        dateAchatEdit = new QDateEdit(formGroup);
        dateAchatEdit->setObjectName("dateAchatEdit");
        dateAchatEdit->setGeometry(QRect(220, 260, 251, 41));
        ajouterBtn = new QPushButton(formGroup);
        ajouterBtn->setObjectName("ajouterBtn");
        ajouterBtn->setGeometry(QRect(10, 330, 71, 51));
        modifierBtn = new QPushButton(formGroup);
        modifierBtn->setObjectName("modifierBtn");
        modifierBtn->setGeometry(QRect(160, 330, 81, 51));
        supprimerBtn = new QPushButton(formGroup);
        supprimerBtn->setObjectName("supprimerBtn");
        supprimerBtn->setGeometry(QRect(310, 330, 81, 51));
        viderBtn = new QPushButton(formGroup);
        viderBtn->setObjectName("viderBtn");
        viderBtn->setGeometry(QRect(470, 330, 81, 51));
        prenomEdit = new QLineEdit(formGroup);
        prenomEdit->setObjectName("prenomEdit");
        prenomEdit->setGeometry(QRect(220, 120, 241, 41));
        emailEdit = new QLineEdit(formGroup);
        emailEdit->setObjectName("emailEdit");
        emailEdit->setGeometry(QRect(220, 160, 241, 41));
        rechercheGroup = new QGroupBox(centralwidget);
        rechercheGroup->setObjectName("rechercheGroup");
        rechercheGroup->setGeometry(QRect(720, 160, 441, 361));
        labelRecherche = new QLabel(rechercheGroup);
        labelRecherche->setObjectName("labelRecherche");
        labelRecherche->setGeometry(QRect(30, 120, 131, 51));
        rechercheEdit = new QLineEdit(rechercheGroup);
        rechercheEdit->setObjectName("rechercheEdit");
        rechercheEdit->setGeometry(QRect(10, 270, 181, 41));
        rechercherBtn = new QPushButton(rechercheGroup);
        rechercherBtn->setObjectName("rechercherBtn");
        rechercherBtn->setGeometry(QRect(250, 270, 121, 41));
        triCombo = new QComboBox(rechercheGroup);
        triCombo->addItem(QString());
        triCombo->addItem(QString());
        triCombo->addItem(QString());
        triCombo->addItem(QString());
        triCombo->setObjectName("triCombo");
        triCombo->setGeometry(QRect(170, 130, 141, 41));
        labelTri = new QLabel(centralwidget);
        labelTri->setObjectName("labelTri");
        labelTri->setGeometry(QRect(60, 550, 91, 31));
        exportPDFBtn = new QPushButton(centralwidget);
        exportPDFBtn->setObjectName("exportPDFBtn");
        exportPDFBtn->setGeometry(QRect(930, 690, 141, 41));
        exportExcelBtn = new QPushButton(centralwidget);
        exportExcelBtn->setObjectName("exportExcelBtn");
        exportExcelBtn->setGeometry(QRect(930, 630, 141, 41));
        statsBtn = new QPushButton(centralwidget);
        statsBtn->setObjectName("statsBtn");
        statsBtn->setGeometry(QRect(930, 570, 141, 41));
        clientsTable = new QTableWidget(centralwidget);
        if (clientsTable->columnCount() < 6)
            clientsTable->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        clientsTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        clientsTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        clientsTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        clientsTable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        clientsTable->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        clientsTable->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        if (clientsTable->rowCount() < 6)
            clientsTable->setRowCount(6);
        clientsTable->setObjectName("clientsTable");
        clientsTable->setGeometry(QRect(10, 600, 791, 141));
        critereRechercheCombo = new QComboBox(centralwidget);
        critereRechercheCombo->addItem(QString());
        critereRechercheCombo->addItem(QString());
        critereRechercheCombo->addItem(QString());
        critereRechercheCombo->setObjectName("critereRechercheCombo");
        critereRechercheCombo->setGeometry(QRect(170, 550, 181, 41));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1200, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        headerTitle->setText(QCoreApplication::translate("MainWindow", "GESTION DES CLIENTS", nullptr));
        logoLabel->setText(QString());
        formGroup->setTitle(QCoreApplication::translate("MainWindow", "Nouveau client ", nullptr));
        labelCin->setText(QCoreApplication::translate("MainWindow", "CIN ", nullptr));
        labelNom->setText(QCoreApplication::translate("MainWindow", "NOM", nullptr));
        labelPrenom->setText(QCoreApplication::translate("MainWindow", "PRENOM", nullptr));
        labelEmail->setText(QCoreApplication::translate("MainWindow", "EMAIL", nullptr));
        labelCorrection->setText(QCoreApplication::translate("MainWindow", "CORRECTION VISUELLE ", nullptr));
        labelDate->setText(QCoreApplication::translate("MainWindow", "DERNIER DATE D'ACHAT ", nullptr));
        correctionVisuelleCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Myopie", nullptr));
        correctionVisuelleCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Hyperm\303\251tropie", nullptr));
        correctionVisuelleCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Astigmatisme", nullptr));
        correctionVisuelleCombo->setItemText(3, QCoreApplication::translate("MainWindow", "Presbytie", nullptr));
        correctionVisuelleCombo->setItemText(4, QCoreApplication::translate("MainWindow", "Aucune", nullptr));

        ajouterBtn->setText(QCoreApplication::translate("MainWindow", "Ajouter", nullptr));
        modifierBtn->setText(QCoreApplication::translate("MainWindow", "Modifier", nullptr));
        supprimerBtn->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        viderBtn->setText(QCoreApplication::translate("MainWindow", "Vider", nullptr));
        rechercheGroup->setTitle(QCoreApplication::translate("MainWindow", "Recherche", nullptr));
        labelRecherche->setText(QCoreApplication::translate("MainWindow", "Rechercher par :", nullptr));
        rechercheEdit->setText(QCoreApplication::translate("MainWindow", "Text a rechercher ", nullptr));
        rechercherBtn->setText(QCoreApplication::translate("MainWindow", "Rechercher", nullptr));
        triCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Nom", nullptr));
        triCombo->setItemText(1, QCoreApplication::translate("MainWindow", "CIN", nullptr));
        triCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Email", nullptr));
        triCombo->setItemText(3, QCoreApplication::translate("MainWindow", "Correction visuelle", nullptr));

        labelTri->setText(QCoreApplication::translate("MainWindow", "Trier par :", nullptr));
        exportPDFBtn->setText(QCoreApplication::translate("MainWindow", "Exporter PDF", nullptr));
        exportExcelBtn->setText(QCoreApplication::translate("MainWindow", "Exporter Excel", nullptr));
        statsBtn->setText(QCoreApplication::translate("MainWindow", "Statistiques", nullptr));
        QTableWidgetItem *___qtablewidgetitem = clientsTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Cin", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = clientsTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Nom", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = clientsTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = clientsTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Email", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = clientsTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Correction visuelle ", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = clientsTable->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Dernier date d'achat ", nullptr));
        critereRechercheCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Date d'achat", nullptr));
        critereRechercheCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Type de correction", nullptr));
        critereRechercheCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Nom", nullptr));

    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
