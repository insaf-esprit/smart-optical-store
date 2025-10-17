#include <QApplication>
#include <QFile>
#include <QDebug>
#include <QDir>
#include <QMessageBox>
#include "mainwindow.h"
#include "connexion.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    connexion c;
    MainWindow w;
    bool test=c.createconnect();
    if(test)
    {w.show();
        QMessageBox::information(nullptr, QObject::tr("database is open"),
                                 QObject::tr("connection successful.\n"
                                             "Click Cancel to exit."), QMessageBox::Cancel);

    }
    else
        QMessageBox::critical(nullptr, QObject::tr("database is not open"),
                              QObject::tr("connection failed.\n"
                                          "Click Cancel to exit."), QMessageBox::Cancel);



    qDebug() << "Dossier courant:" << QDir::currentPath();
    qDebug() << "Dossier de l'application:" << QCoreApplication::applicationDirPath();

    // --- Recherche du fichier style.qss ---
    QStringList possiblePaths = {
        "style.qss",
        QCoreApplication::applicationDirPath() + "/style.qss",
        "../style.qss",
        "../../style.qss",
        ":/style.qss",
        ":/new/prefix1/style.qss"
    };

    bool styleLoaded = false;

    for (const QString &path : possiblePaths) {
        QFile styleFile(path);
        qDebug() << "Test du chemin:" << path << "- Existe:" << styleFile.exists();

        if (styleFile.exists() && styleFile.open(QFile::ReadOnly)) {
            QString styleSheet = QLatin1String(styleFile.readAll());
            app.setStyleSheet(styleSheet);
            styleFile.close();

            qDebug() << "✅ Style chargé depuis:" << path;
            qDebug() << "Taille du style:" << styleSheet.size() << "caractères";

            styleLoaded = true;
            break;
        }
    }

    if (!styleLoaded) {
        qWarning() << "⚠️ Aucun fichier style.qss trouvé!";
        QMessageBox::warning(nullptr, "Style non chargé",
                             "Aucun fichier style.qss trouvé !\n\n"
                             "Un style de secours sera appliqué.");

        // Style minimal de secours
        app.setStyleSheet(
            "QMainWindow { background-color: #f5f5f5; }"
            "QLabel { color: #2c3e50; font-size: 16px; }"
            "QPushButton { background-color: #3498db; color: white; border-radius: 6px; padding: 6px 12px; }"
            "QPushButton:hover { background-color: #2980b9; }"
            );
    }

    MainWindow window;
    window.show();


    return app.exec();
}
