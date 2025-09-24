#ifndef MAINCLASS_H
#define MAINCLASS_H
#include <QDateEdit>
#include <QList>
using namespace std;

class MainClass {
public:
    MainClass(QDate date1, QDate date2);
    QList<QDate> sortByDate(QDate date3);
protected:
    QDate date1;
    QDate date2;
};

#endif // MAINCLASS_H
