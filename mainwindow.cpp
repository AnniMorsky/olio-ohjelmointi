#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QString>

#include <QPushButton>
#include <QLineEdit>
#include <QLabel>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    ui->txtResult->setText(QString::number(counter));
    ui->labelInfo->setText("Painiketta painettu " + QString::number(counter) + " kertaa");

    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::onBtnCountClicked);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::onBtnResetClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onBtnCountClicked()
{
    counter++;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}

void MainWindow::onBtnResetClicked()
{
    counter = 0;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta painettu " + s + " kertaa");
}