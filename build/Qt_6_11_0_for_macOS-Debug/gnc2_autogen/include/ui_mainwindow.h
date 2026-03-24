/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qcustomplot.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *pushButton;
    QPushButton *resetButton;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLineEdit *landLat;
    QLineEdit *landLon;
    QWidget *verticalLayoutWidget_2;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *startLat;
    QLineEdit *startLon;
    QLineEdit *startAlt;
    QCustomPlot *customPlot;
    QLabel *label;
    QLabel *label_2;
    QLabel *val1;
    QLabel *val2;
    QLabel *val3;
    QLabel *val4;
    QLabel *val5;
    QLabel *val6;
    QLabel *promptmsg;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QLabel *label_12;
    QLabel *label_13;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(992, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(40, 280, 100, 32));
        resetButton = new QPushButton(centralwidget);
        resetButton->setObjectName("resetButton");
        resetButton->setGeometry(QRect(200, 280, 100, 32));
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(70, 10, 101, 101));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        landLat = new QLineEdit(verticalLayoutWidget);
        landLat->setObjectName("landLat");

        verticalLayout->addWidget(landLat);

        landLon = new QLineEdit(verticalLayoutWidget);
        landLon->setObjectName("landLon");

        verticalLayout->addWidget(landLon);

        verticalLayoutWidget_2 = new QWidget(centralwidget);
        verticalLayoutWidget_2->setObjectName("verticalLayoutWidget_2");
        verticalLayoutWidget_2->setGeometry(QRect(60, 140, 111, 85));
        verticalLayout_2 = new QVBoxLayout(verticalLayoutWidget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        startLat = new QLineEdit(verticalLayoutWidget_2);
        startLat->setObjectName("startLat");

        verticalLayout_2->addWidget(startLat);

        startLon = new QLineEdit(verticalLayoutWidget_2);
        startLon->setObjectName("startLon");

        verticalLayout_2->addWidget(startLon);

        startAlt = new QLineEdit(verticalLayoutWidget_2);
        startAlt->setObjectName("startAlt");

        verticalLayout_2->addWidget(startAlt);

        customPlot = new QCustomPlot(centralwidget);
        customPlot->setObjectName("customPlot");
        customPlot->setGeometry(QRect(530, -20, 411, 451));
        customPlot->setMinimumSize(QSize(0, 451));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 58, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(0, 110, 58, 16));
        val1 = new QLabel(centralwidget);
        val1->setObjectName("val1");
        val1->setGeometry(QRect(290, 30, 71, 16));
        val2 = new QLabel(centralwidget);
        val2->setObjectName("val2");
        val2->setGeometry(QRect(290, 60, 71, 16));
        val3 = new QLabel(centralwidget);
        val3->setObjectName("val3");
        val3->setGeometry(QRect(290, 100, 71, 16));
        val4 = new QLabel(centralwidget);
        val4->setObjectName("val4");
        val4->setGeometry(QRect(290, 140, 71, 16));
        val5 = new QLabel(centralwidget);
        val5->setObjectName("val5");
        val5->setGeometry(QRect(290, 170, 71, 16));
        val6 = new QLabel(centralwidget);
        val6->setObjectName("val6");
        val6->setGeometry(QRect(290, 200, 71, 16));
        promptmsg = new QLabel(centralwidget);
        promptmsg->setObjectName("promptmsg");
        promptmsg->setGeometry(QRect(50, 260, 58, 16));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(200, 30, 71, 16));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(210, 60, 71, 16));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(210, 100, 58, 16));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(180, 140, 101, 16));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(170, 170, 111, 16));
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(180, 200, 58, 16));
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(0, 30, 61, 16));
        label_10 = new QLabel(centralwidget);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(0, 70, 71, 16));
        label_11 = new QLabel(centralwidget);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(0, 140, 61, 16));
        label_12 = new QLabel(centralwidget);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(0, 170, 71, 16));
        label_13 = new QLabel(centralwidget);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(0, 210, 71, 16));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 992, 30));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "Generate", nullptr));
        resetButton->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Landing:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Starting:", nullptr));
        val1->setText(QString());
        val2->setText(QString());
        val3->setText(QString());
        val4->setText(QString());
        val5->setText(QString());
        val6->setText(QString());
        promptmsg->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "LOS Angle:", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Downrange:", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Bearing:", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "True Distance(m):", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Min Distance(m):", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Points:", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Lattitude:", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "Longitude:", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "Lattitude:", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Longitude:", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Altitude:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
