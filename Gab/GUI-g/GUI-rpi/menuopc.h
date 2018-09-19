#ifndef MENUOPC_H
#define MENUOPC_H

#include <QWidget>

namespace Ui {
class menuOpc;
}

class menuOpc : public QWidget
{
    Q_OBJECT

public:
    explicit menuOpc(QWidget *parent = nullptr);
    ~menuOpc();

private:
    Ui::menuOpc *ui;

signals:
    void enviar_valores(void);
    void restablecer_arb(void);
};

#endif // MENUOPC_H
