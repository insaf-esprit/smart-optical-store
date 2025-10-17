#include "connexion.h"

connexion::connexion()
{

}

bool connexion::createconnect()
{ bool test=false;

    QSqlDatabase db = QSqlDatabase::addDatabase("QODBC");
    db.setDatabaseName("projet_2A");//inserer le nom de la source de données
    db.setUserName("c##insaf");//inserer nom de l'utilisateur
    db.setPassword("290705Ii");//inserer mot de passe de cet utilisateur

    if (db.open())
        test=true;





    return  test;
}
