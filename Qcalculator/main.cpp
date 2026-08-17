#include <QCoreApplication>
#include <iostream>
#include <string>
#include <QTextStream>
#include <Qstring>
#include <QDate>
#include <QDebug>
using namespace std;
/*Build a small Qt console application combining everything from the lesson.
The program should:
Ask for the user's name.
Ask for their age.
Ask for their favorite programming language.
Read all three values.
Print a formatted profile using QTextStream.
Use qInfo() to log that the profile was successfully created.
Use qDebug() to print the entered values for debugging.
Keep the application alive using the Qt event loop.

Example output:

Enter your name: Brian
Enter your age: 25
Enter your favorite programming language: C++


===== Profile =====
Name: Brian
Age: 25
Language: C++


Profile created successfully.*/

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QTextStream qin(stdin);
    QTextStream qout(stdout);
    QString name;
    QString lang;
    int age;

    qInfo()<<"Application Started";

    qout <<"Enter your name: ";
    qout.flush();

    name = qin.readLine();

    qout<<"Enter your age: ";
    qout.flush();
    age = qin.readLine().toInt();

    qout <<"Enter your favorite programming language: ";
    qout.flush();
    lang = qin.readLine();

    qout<<"\n----PROFILE----\n";
    qout<<"Name: "<< name <<"\n";
    qout<<"Age: "<< age <<"\n";
    qout<<"Fav Programming Language: "<< lang <<"\n";
    qout.flush();

    qInfo() << "Profile created successfully.";
    qDebug() << "Name:" << name;
    qDebug() << "Age:" << age;
    qDebug() << "Language:" << lang;

    return a.exec();
}
