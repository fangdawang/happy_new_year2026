#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include<QtMultimedia>
#include<QtMultimediaWidgets>
#include<QTimer>


QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

    QMediaPlayer * player;
    QVideoWidget * videoWidget;
    QAudioOutput * audioOutput;


private:
    Ui::Widget *ui;
    QTimer  * timer;
    QTimer * auxili_timer;
    bool isplaying;
    int remainSecond;
    QString pic1Path;
    QString pic2Path;
    QString pic3Path;
    QString pic4Path;
    QString buttonStyle1;
    QString buttonStyle2;
    QString buttonStyle3;
    QString buttonStyle4;
    QString metalStyle;
    void Ini();
    void buttonChange();
    int picNum;
    bool displayStyle;

private slots:
    void on_button_clicked();
    void on_timeout();
    void on_update_second();

};
#endif // WIDGET_H
