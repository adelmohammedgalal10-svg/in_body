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
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_4;
    QSplitter *splitter;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLineEdit *nameInput;
    QLineEdit *ageInput;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *heightInput;
    QLineEdit *weightInput;
    QLineEdit *muscleInput;
    QHBoxLayout *horizontalLayout_3;
    QRadioButton *maleRadio;
    QRadioButton *femaleRadio;
    QComboBox *typeCombo;
    QPushButton *calculateButton;
    QTextBrowser *resultDisplay;
    QMenuBar *menubar;
    QMenu *menuInBody;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(706, 535);
        QFont font;
        font.setPointSize(15);
        MainWindow->setFont(font);
        MainWindow->setStyleSheet(QString::fromUtf8("/* \331\204\331\210\331\206 \330\256\331\204\331\201\331\212\330\251 \330\247\331\204\330\250\330\261\331\206\330\247\331\205\330\254 */\n"
"QMainWindow {\n"
"    background-color: #f4f6f9;\n"
"}\n"
"\n"
"/* \330\252\331\206\330\263\331\212\331\202 \331\205\330\261\330\250\330\271\330\247\330\252 \330\247\331\204\330\245\330\257\330\256\330\247\331\204 \331\210\330\271\330\261\330\266 \330\247\331\204\331\206\330\252\331\212\330\254\330\251 */\n"
"QLineEdit, QComboBox, QTextBrowser {\n"
"    padding: 8px;\n"
"    border: 2px solid #bdc3c7;\n"
"    border-radius: 8px;\n"
"    background-color: white;\n"
"    font-size: 14px;\n"
"    color: #34495e;\n"
"}\n"
"\n"
"/* \331\204\331\205\330\247 \330\247\331\204\331\212\331\210\330\262\330\261 \331\212\331\202\331\201 \330\271\331\204\331\211 \331\205\330\261\330\250\330\271 \330\247\331\204\330\245\330\257\330\256\330\247\331\204 */\n"
"QLineEdit:focus, QComboBox:focus {\n"
"    border: 2px solid #3498db;\n"
"}\n"
"\n"
"/* \330\252\331\206\330\263\331\212\331\202 \330"
                        "\247\331\204\330\262\330\261\330\247\330\261 \330\247\331\204\331\204\331\212 \331\204\330\263\331\207 \330\266\330\247\331\212\331\201\331\212\331\206\331\207 */\n"
"QPushButton {\n"
"    background-color: #3498db;\n"
"    color: white;\n"
"    font-weight: bold;\n"
"    font-size: 16px;\n"
"    padding: 10px;\n"
"    border-radius: 8px;\n"
"    border: none;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2980b9;\n"
"}\n"
"\n"
"/* \330\252\331\206\330\263\331\212\331\202 \330\247\331\204\331\206\330\265\331\210\330\265 (Labels \330\243\331\210 Radio Buttons) */\n"
"QLabel, QRadioButton {\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"    color: #2c3e50;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_4 = new QHBoxLayout(centralwidget);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        splitter = new QSplitter(centralwidget);
        splitter->setObjectName("splitter");
        splitter->setOrientation(Qt::Orientation::Horizontal);
        widget = new QWidget(splitter);
        widget->setObjectName("widget");
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        nameInput = new QLineEdit(widget);
        nameInput->setObjectName("nameInput");
        QFont font1;
        font1.setBold(true);
        nameInput->setFont(font1);

        horizontalLayout->addWidget(nameInput);

        ageInput = new QLineEdit(widget);
        ageInput->setObjectName("ageInput");
        ageInput->setFont(font1);

        horizontalLayout->addWidget(ageInput);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        heightInput = new QLineEdit(widget);
        heightInput->setObjectName("heightInput");
        heightInput->setFont(font1);

        horizontalLayout_2->addWidget(heightInput);

        weightInput = new QLineEdit(widget);
        weightInput->setObjectName("weightInput");
        QFont font2;
        font2.setBold(true);
        font2.setItalic(false);
        weightInput->setFont(font2);

        horizontalLayout_2->addWidget(weightInput);


        verticalLayout->addLayout(horizontalLayout_2);

        muscleInput = new QLineEdit(widget);
        muscleInput->setObjectName("muscleInput");
        muscleInput->setFont(font1);

        verticalLayout->addWidget(muscleInput);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        maleRadio = new QRadioButton(widget);
        maleRadio->setObjectName("maleRadio");

        horizontalLayout_3->addWidget(maleRadio);

        femaleRadio = new QRadioButton(widget);
        femaleRadio->setObjectName("femaleRadio");

        horizontalLayout_3->addWidget(femaleRadio);

        typeCombo = new QComboBox(widget);
        typeCombo->addItem(QString());
        typeCombo->addItem(QString());
        typeCombo->setObjectName("typeCombo");

        horizontalLayout_3->addWidget(typeCombo);


        verticalLayout->addLayout(horizontalLayout_3);

        calculateButton = new QPushButton(widget);
        calculateButton->setObjectName("calculateButton");

        verticalLayout->addWidget(calculateButton);

        resultDisplay = new QTextBrowser(widget);
        resultDisplay->setObjectName("resultDisplay");

        verticalLayout->addWidget(resultDisplay);

        splitter->addWidget(widget);

        horizontalLayout_4->addWidget(splitter);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 706, 18));
        menuInBody = new QMenu(menubar);
        menuInBody->setObjectName("menuInBody");
        QFont font3;
        font3.setPointSize(15);
        font3.setBold(true);
        font3.setItalic(true);
        menuInBody->setFont(font3);
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuInBody->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        nameInput->setText(QString());
        nameInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        ageInput->setText(QString());
        ageInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Age", nullptr));
        heightInput->setText(QString());
        heightInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Hieght", nullptr));
        weightInput->setText(QString());
        weightInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "weight", nullptr));
        muscleInput->setText(QString());
        muscleInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "Muscle Mass", nullptr));
        maleRadio->setText(QCoreApplication::translate("MainWindow", "Male", nullptr));
        femaleRadio->setText(QCoreApplication::translate("MainWindow", "Female", nullptr));
        typeCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Athlete", nullptr));
        typeCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Normal", nullptr));

        typeCombo->setCurrentText(QString());
        typeCombo->setPlaceholderText(QCoreApplication::translate("MainWindow", "Athlete", nullptr));
        calculateButton->setText(QCoreApplication::translate("MainWindow", "calculate", nullptr));
        menuInBody->setTitle(QCoreApplication::translate("MainWindow", "InBody Analyzer ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
