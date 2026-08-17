#include <QCoreApplication>
#include <iostream>
#include <string>
#include <QTextStream>
#include <Qstring>
#include <QDate>
#include <QDebug>
using namespace std;

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QTextStream inputstr(stdin);//Provides Input
    int birth_year;//Birth Year
    int current_year = QDate::currentDate().year();

    cout<<"Enter your name: ";
    QString name = inputstr.readLine();

    cout <<"Enter your birth year: ";
    cin >> birth_year;

    qInfo() <<"Hello" << name;
    qInfo() <<"Your age is now" << current_year - birth_year;
    return QCoreApplication::exec();
}
