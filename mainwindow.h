#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QVector>
#include <QStringList>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void ajouterClient();
    void modifierClient();
    void supprimerClient();
    void viderFormulaire();
    void rechercherClient();
    void exporterPDF();
    void exporterExcel();
    void afficherStatistiques();
    void trierClients();

private:
    Ui::MainWindow *ui;
    QVector<QStringList> clientsData;

    void setupConnections();
    void chargerDonneesExemple();
    int trouverLigneClient(const QString &cin);
};

#endif // MAINWINDOW_H
