/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *widget;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QTextEdit *textEdit;
    QVBoxLayout *verticalLayout;
    QLineEdit *lineEdit1;
    QLineEdit *lineEdit2;
    QLineEdit *lineEdit3;
    QLineEdit *lineEdit4;
    QLineEdit *lineEdit5;
    QPushButton *sendButton;
    QWidget *widget1;
    QVBoxLayout *verticalLayout_2;
    QComboBox *comboBox;
    QPushButton *connectButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(120, 20, 397, 272));
        verticalLayout_3 = new QVBoxLayout(widget);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        textEdit = new QTextEdit(widget);
        textEdit->setObjectName("textEdit");
        textEdit->setMaximumSize(QSize(256, 192));

        horizontalLayout->addWidget(textEdit);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        lineEdit1 = new QLineEdit(widget);
        lineEdit1->setObjectName("lineEdit1");
        lineEdit1->setMaximumSize(QSize(125, 21));

        verticalLayout->addWidget(lineEdit1);

        lineEdit2 = new QLineEdit(widget);
        lineEdit2->setObjectName("lineEdit2");
        lineEdit2->setMaximumSize(QSize(125, 21));

        verticalLayout->addWidget(lineEdit2);

        lineEdit3 = new QLineEdit(widget);
        lineEdit3->setObjectName("lineEdit3");
        lineEdit3->setMaximumSize(QSize(125, 21));

        verticalLayout->addWidget(lineEdit3);

        lineEdit4 = new QLineEdit(widget);
        lineEdit4->setObjectName("lineEdit4");
        lineEdit4->setMaximumSize(QSize(125, 21));

        verticalLayout->addWidget(lineEdit4);

        lineEdit5 = new QLineEdit(widget);
        lineEdit5->setObjectName("lineEdit5");
        lineEdit5->setMaximumSize(QSize(125, 21));

        verticalLayout->addWidget(lineEdit5);


        horizontalLayout->addLayout(verticalLayout);


        verticalLayout_3->addLayout(horizontalLayout);

        sendButton = new QPushButton(widget);
        sendButton->setObjectName("sendButton");
        sendButton->setMaximumSize(QSize(131, 41));

        verticalLayout_3->addWidget(sendButton);

        widget1 = new QWidget(centralwidget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(530, 20, 131, 91));
        verticalLayout_2 = new QVBoxLayout(widget1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        comboBox = new QComboBox(widget1);
        comboBox->setObjectName("comboBox");

        verticalLayout_2->addWidget(comboBox);

        connectButton = new QPushButton(widget1);
        connectButton->setObjectName("connectButton");

        verticalLayout_2->addWidget(connectButton);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 33));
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
        sendButton->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
        connectButton->setText(QCoreApplication::translate("MainWindow", "PushButton", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
