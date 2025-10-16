#include "acceuil.h"
#include "./ui_acceuil.h"

Acceuil::Acceuil(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Acceuil)
{
    ui->setupUi(this);
}

Acceuil::~Acceuil()
{
    delete ui;
}
