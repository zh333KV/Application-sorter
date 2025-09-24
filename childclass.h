#ifndef CHILDCLASS_H
#define CHILDCLASS_H
#include <QDateEdit>
#include "mainclass.h"

class ChildClass : public MainClass {
public:
    ChildClass(QDate date1, QDate date2, QDate date3);
    QList<QDate> sortByUrgency();
private:
    QDate date3;
};

#endif // CHILDCLASS_H
