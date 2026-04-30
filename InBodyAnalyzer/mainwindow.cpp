#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "bodyprofile.h"
#include <memory>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow) {
    ui->setupUi(this);
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::on_calculateButton_clicked() {
    QString name = ui->nameInput->text();
    int age = ui->ageInput->text().toInt();
    double height = ui->heightInput->text().toDouble();
    double weight = ui->weightInput->text().toDouble();
    double muscle = ui->muscleInput->text().toDouble();

    char gender = ui->femaleRadio->isChecked() ? 'F' : 'M';

    std::unique_ptr<BodyProfile> profile = nullptr;

    if (ui->typeCombo->currentText() == "Athlete") {
        profile = std::make_unique<AthleteProfile>(name, age, gender, height, weight, muscle);
    } else {
        profile = std::make_unique<NormalProfile>(name, age, gender, height, weight, muscle);
    }

    if (profile) {
        ui->resultDisplay->setText(profile->generateReport());
        ui->resultDisplay->setStyleSheet("color: #27ae60; font-size: 16px; font-weight: bold;");
    }
}