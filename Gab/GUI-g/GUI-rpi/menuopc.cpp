#include "menuopc.h"
#include "ui_menuopc.h"

menuOpc::menuOpc(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::menuOpc)
{
    ui->setupUi(this);
}

menuOpc::~menuOpc()
{
    delete ui;
}
