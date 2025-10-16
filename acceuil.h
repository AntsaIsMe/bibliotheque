#ifndef ACCEUIL_H
#define ACCEUIL_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class Acceuil;
}
QT_END_NAMESPACE

class Acceuil : public QMainWindow
{
    Q_OBJECT

public:
    Acceuil(QWidget *parent = nullptr);
    ~Acceuil();

private:
    Ui::Acceuil *ui;
};
#endif // ACCEUIL_H
