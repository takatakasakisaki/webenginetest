#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QUrl>
#include <QWebEngineView>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->webEngineView->setUrl(QUrl(QStringLiteral("https://www.qt.io")));
}

MainWindow::~MainWindow()
{
    delete ui;
}
