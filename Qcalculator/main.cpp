#include <QCoreApplication>
#include <QTextStream>
#include <QString>
int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);
    QTextStream inputStr(stdin);
    QTextStream outputStr(stdout);

    outputStr << "Hello, bitch. What's your name";

    QString username = inputStr.readLine(); //Read Username until User presses Enter



    return QCoreApplication::exec();
}
