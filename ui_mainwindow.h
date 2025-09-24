/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QDate>
#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_3;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QVBoxLayout *verticalLayout_2;
    QDateEdit *dateEdit;
    QDateEdit *dateEdit_2;
    QDateEdit *dateEdit_3;
    QListWidget *listWidget;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        MainWindow->setMinimumSize(QSize(800, 600));
        MainWindow->setMaximumSize(QSize(800, 600));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/new/img/imgs/favicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: #D3D3D3;\n"
"color: black;"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(150, 260, 491, 114));
        verticalLayout_3 = new QVBoxLayout(layoutWidget);
        verticalLayout_3->setSpacing(12);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        pushButton = new QPushButton(layoutWidget);
        pushButton->setObjectName("pushButton");
        pushButton->setMinimumSize(QSize(100, 50));
        QFont font;
        font.setFamilies({QString::fromUtf8("Comic Sans MS")});
        font.setPointSize(16);
        font.setBold(true);
        font.setItalic(false);
        pushButton->setFont(font);
        pushButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	color: #2F4F4F;\n"
"	border: 3px solid #808080;\n"
"	border-radius: 6px;	\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"	background-color: #C0C0C0;\n"
"}"));

        verticalLayout_3->addWidget(pushButton);

        pushButton_2 = new QPushButton(layoutWidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setMinimumSize(QSize(0, 50));
        pushButton_2->setSizeIncrement(QSize(0, 0));
        pushButton_2->setFont(font);
        pushButton_2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"	color: #2F4F4F;\n"
"	border: 3px solid #808080;\n"
"	border-radius: 6px;	\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"	background-color: #C0C0C0;\n"
"}"));
        pushButton_2->setIconSize(QSize(20, 20));

        verticalLayout_3->addWidget(pushButton_2);

        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(140, 20, 511, 221));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(horizontalLayoutWidget);
        label->setObjectName("label");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy);
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Comic Sans MS")});
        font1.setPointSize(17);
        font1.setBold(true);
        font1.setItalic(false);
        font1.setKerning(true);
        label->setFont(font1);
        label->setStyleSheet(QString::fromUtf8("color: #2F4F4F;"));
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label);

        label_2 = new QLabel(horizontalLayoutWidget);
        label_2->setObjectName("label_2");
        sizePolicy.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("color: #2F4F4F;"));
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label_2);

        label_3 = new QLabel(horizontalLayoutWidget);
        label_3->setObjectName("label_3");
        sizePolicy.setHeightForWidth(label_3->sizePolicy().hasHeightForWidth());
        label_3->setSizePolicy(sizePolicy);
        label_3->setFont(font1);
        label_3->setStyleSheet(QString::fromUtf8("color: #2F4F4F;"));
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label_3);


        horizontalLayout->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(30);
        verticalLayout_2->setObjectName("verticalLayout_2");
        dateEdit = new QDateEdit(horizontalLayoutWidget);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setFont(font);
        dateEdit->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        dateEdit->setStyleSheet(QString::fromUtf8("color: #2F4F4F;"));
        dateEdit->setAlignment(Qt::AlignmentFlag::AlignCenter);
        dateEdit->setDate(QDate(2022, 8, 15));

        verticalLayout_2->addWidget(dateEdit);

        dateEdit_2 = new QDateEdit(horizontalLayoutWidget);
        dateEdit_2->setObjectName("dateEdit_2");
        dateEdit_2->setFont(font);
        dateEdit_2->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        dateEdit_2->setStyleSheet(QString::fromUtf8("color: #2F4F4F;\n"
""));
        dateEdit_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        dateEdit_2->setDate(QDate(2019, 11, 1));

        verticalLayout_2->addWidget(dateEdit_2);

        dateEdit_3 = new QDateEdit(horizontalLayoutWidget);
        dateEdit_3->setObjectName("dateEdit_3");
        dateEdit_3->setFont(font);
        dateEdit_3->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        dateEdit_3->setStyleSheet(QString::fromUtf8("color: #2F4F4F;"));
        dateEdit_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        dateEdit_3->setDate(QDate(2021, 10, 30));

        verticalLayout_2->addWidget(dateEdit_3);


        horizontalLayout->addLayout(verticalLayout_2);

        listWidget = new QListWidget(centralwidget);
        QListWidgetItem *__qlistwidgetitem = new QListWidgetItem(listWidget);
        __qlistwidgetitem->setTextAlignment(Qt::AlignCenter);
        QListWidgetItem *__qlistwidgetitem1 = new QListWidgetItem(listWidget);
        __qlistwidgetitem1->setTextAlignment(Qt::AlignCenter);
        QListWidgetItem *__qlistwidgetitem2 = new QListWidgetItem(listWidget);
        __qlistwidgetitem2->setTextAlignment(Qt::AlignCenter);
        listWidget->setObjectName("listWidget");
        listWidget->setEnabled(false);
        listWidget->setGeometry(QRect(280, 400, 251, 151));
        listWidget->setFont(font);
        listWidget->setAutoFillBackground(true);
        listWidget->setStyleSheet(QString::fromUtf8("border-radius: 6px;\n"
"border: 3px solid #808080;\n"
"color: #2F4F4F;\n"
""));
        listWidget->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustIgnored);
        listWidget->setSpacing(5);
        listWidget->setModelColumn(0);
        listWidget->setWordWrap(false);
        listWidget->setSortingEnabled(false);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\320\241\320\276\321\200\321\202\320\270\321\200\320\276\320\262\321\211\320\270\320\272 \320\267\320\260\321\217\320\262\320\276\320\272", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\321\201\320\276\321\200\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214 \320\277\320\276 \320\264\320\260\321\202\320\265 \320\277\320\276\321\201\321\202\321\203\320\277\320\273\320\265\320\275\320\270\321\217", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\321\201\320\276\321\200\321\202\320\270\321\200\320\276\320\262\320\260\321\202\321\214 \320\277\320\276 \321\201\321\200\320\276\321\207\320\275\320\276\321\201\321\202\320\270 ", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\320\237\320\265\321\200\320\262\320\260\321\217 \320\267\320\260\321\217\320\262\320\272\320\260", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\320\222\321\202\320\276\321\200\320\260\321\217 \320\267\320\260\321\217\320\262\320\272\320\260", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\320\241\321\200\320\276\321\207\320\275\320\260\321\217 \320\267\320\260\321\217\320\262\320\272\320\260", nullptr));

        const bool __sortingEnabled = listWidget->isSortingEnabled();
        listWidget->setSortingEnabled(false);
        listWidget->setSortingEnabled(__sortingEnabled);

    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
