#include "mainclass.h"

MainClass::MainClass(QDate date1, QDate date2)
    : date1(date1), date2(date2) {}

QList<QDate> MainClass::sortByDate(QDate date3){
    QList<QDate> dates;
    dates.append(date1);
    dates.append(date2);
    dates.append(date3);
    sort(dates.begin(), dates.end(), greater<QDate>());
    return dates;
}
