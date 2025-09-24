#include "childclass.h"

ChildClass::ChildClass(QDate date1, QDate date2, QDate date3)
    :MainClass(date1, date2), date3(date3)  {}

QList<QDate> ChildClass::sortByUrgency(){
    QList<QDate> dates;
    dates.append(date1);
    dates.append(date2);
    sort(dates.begin(), dates.end());
    return dates;
}
