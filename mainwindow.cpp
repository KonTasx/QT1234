#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QJsonObject>
#include <QJsonDocument>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

        serial = new QSerialPort(this);

        timer = new QTimer(this);
        timer->setInterval(10);

        connect(timer,&QTimer::timeout,
                this,&MainWindow::readData);

        for(const QSerialPortInfo &port :
             QSerialPortInfo::availablePorts())
        {
            ui->comboBox->addItem(port.systemLocation());
        }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::readData()
{
    if (!serial->isOpen())
        return;

    rxBuffer += serial->readAll();

    while (rxBuffer.contains('\n'))
    {
        int pos = rxBuffer.indexOf('\n');

        QByteArray messageBytes = rxBuffer.left(pos);

        QString message = QString::fromUtf8(messageBytes);

        ui->textEdit->insertPlainText(message + "\n");

        rxBuffer.remove(0, pos + 1);
    }
}

void MainWindow::on_connectButton_clicked()
{
    if (serial->isOpen())
    {
        ui->textEdit->append("Порт уже открыт");
        return;
    }

    serial->setPortName(ui->comboBox->currentText());
    serial->setBaudRate(QSerialPort::Baud9600);

    if (serial->open(QIODevice::ReadWrite))
    {
        ui->textEdit->append("Порт открыт");
        timer->start();
    }
    else
    {
        ui->textEdit->append("Ошибка: " + serial->errorString());
    }
}

void MainWindow::on_sendButton_clicked()
{
    QJsonObject json;

    json["line1"] = ui->lineEdit1->text();
    json["line2"] = ui->lineEdit2->text();
    json["line3"] = ui->lineEdit3->text();
    json["line4"] = ui->lineEdit4->text();
    json["line5"] = ui->lineEdit5->text();

    QString text = QJsonDocument(json).toJson(QJsonDocument::Indented);

    ui->textEdit->append(text);

    if (serial->isOpen());
        serial->write(text.toUtf8());
}