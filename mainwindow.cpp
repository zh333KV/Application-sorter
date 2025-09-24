#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "childclass.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    QDate date1 = ui->dateEdit->date();
    QDate date2 = ui->dateEdit_2->date();
    QDate date3 = ui->dateEdit_3->date();
    MainClass mainClass(date1, date2);
    QList<QDate> sortedDates = mainClass.sortByDate(date3);
    for (int i = 0; i < 3; i++) {
        QListWidgetItem *item = ui->listWidget->item(i);
        item->setText(sortedDates[i].toString("dd.MM.yyyy"));
    }
}


void MainWindow::on_pushButton_2_clicked()
{
    QDate date1 = ui->dateEdit->date();
    QDate date2 = ui->dateEdit_2->date();
    QDate date3 = ui->dateEdit_3->date();
    ChildClass childClass(date1, date2, date3);
    QList<QDate> sortedDates = childClass.sortByUrgency();
    ui->listWidget->item(0)->setText(date3.toString("dd.MM.yyyy"));
    for (int i = 0; i < 2; i++) {
        QListWidgetItem *item = ui->listWidget->item(i+1);
        item->setText(sortedDates[i].toString("dd.MM.yyyy"));
    }
}

