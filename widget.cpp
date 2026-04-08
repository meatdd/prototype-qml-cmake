#include "widget.h"
#include "ui_widget.h"
#include <QPushButton>
#include <QDebug>
#include <QMessageBox>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_pushButton_clicked(bool checked)
{
    if(!checked)
        qDebug() << "Button clicked";
    // QMessageBox::information(this, "Title", "Button clicked");
}

void Widget::on_pushButton_2_clicked(bool checked)
{
    if(!checked)
        qDebug() << "Button clicked";
}

