#include "widget.h"
#include "ui_widget.h"
#include<QMediaDevices>
#include<QAudioDevice>
#include<QVBoxLayout>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
    ,isplaying(false)
    ,pic1Path(":/pic/cat1.png")
    ,pic2Path(":/pic/cat2.png")
    ,pic3Path(":/pic/cat3.png")
    ,pic4Path(":/pic/cat4.png")
    ,picNum(2)
{
    ui->setupUi(this);
    //设置按钮初始图片
    Ini();

    connect(ui->mybutton,&QToolButton::clicked,this,&Widget::on_button_clicked);
    connect(timer,&QTimer::timeout,this,&Widget::on_timeout);
    connect(auxili_timer,&QTimer::timeout,this,&Widget::on_update_second);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::Ini()
{
    this->setWindowTitle("oiiaioiiiiai");
    //下方背景设置
    ui->backwidget->setStyleSheet("background-color: #D32F2F;");
    //计时器初始化
    timer = new QTimer(this);
    timer->setSingleShot(true);  // 单次触发
    timer->setInterval(1000);    // 1秒超时
    //辅助计时器初始化
    auxili_timer = new QTimer(this);
    auxili_timer->setInterval(10);    // 10毫秒超时
    //三兄弟初始化
    player= new QMediaPlayer(this);
    videoWidget = new QVideoWidget(ui->videoWidget);
    audioOutput = new QAudioOutput(this);
    //把播放区域设置到ui->videoWidget
    QVBoxLayout *layout = new QVBoxLayout(ui->videoWidget);
    layout->setContentsMargins(0, 0, 0, 0);
    layout->addWidget(videoWidget);
    videoWidget->setAspectRatioMode(Qt::KeepAspectRatioByExpanding);
    //绑定视频、音频对象到player
    player->setAudioOutput(audioOutput);
    player->setVideoOutput(videoWidget);
    //设置资源路径
    QString path = QDir::cleanPath(QCoreApplication::applicationDirPath() + QDir::separator() + QString("/final.mp4"));
    player->setSource(QUrl::fromLocalFile(path));
    player->audioOutput()->setVolume(100);

    //初始化中间按钮三种形态样式表
    buttonStyle1 = QString(R"(
        QPushButton {
            /* 基础样式：保留图片铺满 */
            border-image: url(%1) 0 0 0 0 stretch stretch;
            border: none;
            padding: 0px;
            /* 圆形按钮基础尺寸（可根据你的图片调整） */
            border-radius: 75px;
            min-width: 150px;
            min-height: 150px;
            overflow: hidden;

            /* 核心：超全的过渡动画，覆盖所有视觉变化 */
            transition: all 0.25s cubic-bezier(0.175, 0.885, 0.32, 1.275);


            /* 正常状态无颜色叠加 */
            background-color: transparent;
        }

        /* 点击状态：极致收缩+下沉+压暗+内阴影 */
        QPushButton:pressed {
            /* 1. 缩放至70%（史上最大收缩幅度） */
            transform: translateY(0px) scale(0.7);
            /* 2. 圆角同步缩小，保持圆形比例 */
            border-radius: 52.5px;
            /* 3. 超厚内阴影，模拟深陷效果 */
            box-shadow: 0 8px 20px rgba(0, 0, 0, 0.6) inset;
            /* 4. 叠加半透明黑色，让图片变暗，强化按压感 */
            background-color: rgba(0, 0, 0, 0.4);
        }
    )").arg(pic1Path);

    buttonStyle2 = QString(R"(
        QPushButton {
            /* 基础样式：保留图片铺满 */
            border-image: url(%1) 0 0 0 0 stretch stretch;
            border: none;
            padding: 0px;
            /* 圆形按钮基础尺寸（可根据你的图片调整） */
            border-radius: 75px;
            min-width: 150px;
            min-height: 150px;
            overflow: hidden;

            /* 核心：超全的过渡动画，覆盖所有视觉变化 */
            transition: all 0.25s cubic-bezier(0.175, 0.885, 0.32, 1.275);


            /* 正常状态无颜色叠加 */
            background-color: transparent;
        }

        /* 点击状态：极致收缩+下沉+压暗+内阴影 */
        QPushButton:pressed {
            /* 1. 缩放至70%（史上最大收缩幅度） */
            transform: translateY(0px) scale(0.7);
            /* 2. 圆角同步缩小，保持圆形比例 */
            border-radius: 52.5px;
            /* 3. 超厚内阴影，模拟深陷效果 */
            box-shadow: 0 8px 20px rgba(0, 0, 0, 0.6) inset;
            /* 4. 叠加半透明黑色，让图片变暗，强化按压感 */
            background-color: rgba(0, 0, 0, 0.4);
        }
    )").arg(pic2Path);

    buttonStyle3 = QString(R"(
        QPushButton {
            /* 基础样式：保留图片铺满 */
            border-image: url(%1) 0 0 0 0 stretch stretch;
            border: none;
            padding: 0px;
            /* 圆形按钮基础尺寸（可根据你的图片调整） */
            border-radius: 75px;
            min-width: 150px;
            min-height: 150px;
            overflow: hidden;

            /* 核心：超全的过渡动画，覆盖所有视觉变化 */
            transition: all 0.25s cubic-bezier(0.175, 0.885, 0.32, 1.275);


            /* 正常状态无颜色叠加 */
            background-color: transparent;
        }

        /* 点击状态：极致收缩+下沉+压暗+内阴影 */
        QPushButton:pressed {
            /* 1. 缩放至70%（史上最大收缩幅度） */
            transform: translateY(0px) scale(0.7);
            /* 2. 圆角同步缩小，保持圆形比例 */
            border-radius: 52.5px;
            /* 3. 超厚内阴影，模拟深陷效果 */
            box-shadow: 0 8px 20px rgba(0, 0, 0, 0.6) inset;
            /* 4. 叠加半透明黑色，让图片变暗，强化按压感 */
            background-color: rgba(0, 0, 0, 0.4);
        }
    )").arg(pic3Path);

    buttonStyle4 = QString(R"(
        QPushButton {
            /* 基础样式：保留图片铺满 */
            border-image: url(%1) 0 0 0 0 stretch stretch;
            border: none;
            padding: 0px;
            /* 圆形按钮基础尺寸（可根据你的图片调整） */
            border-radius: 75px;
            min-width: 150px;
            min-height: 150px;
            overflow: hidden;

            /* 核心：超全的过渡动画，覆盖所有视觉变化 */
            transition: all 0.25s cubic-bezier(0.175, 0.885, 0.32, 1.275);


            /* 正常状态无颜色叠加 */
            background-color: transparent;
        }

        /* 点击状态：极致收缩+下沉+压暗+内阴影 */
        QPushButton:pressed {
            /* 1. 缩放至70%（史上最大收缩幅度） */
            transform: translateY(0px) scale(0.7);
            /* 2. 圆角同步缩小，保持圆形比例 */
            border-radius: 52.5px;
            /* 3. 超厚内阴影，模拟深陷效果 */
            box-shadow: 0 8px 20px rgba(0, 0, 0, 0.6) inset;
            /* 4. 叠加半透明黑色，让图片变暗，强化按压感 */
            background-color: rgba(0, 0, 0, 0.4);
        }
    )").arg(pic4Path);

    //设置第二种样式表作为初始状态
    ui->mybutton->setStyleSheet(buttonStyle2);
    ui->mybutton->setText("");  // 清空文本，只显示图片

    //初始化倒计时按钮的样式
    metalStyle = R"(
        QPushButton {
            /* 深红色背景 */
            background: #D32F2F;
            border: none;
            border-radius: 8px;

            /* 金属质感文字 */
            color: #FFE0B2;
            font-family: "Microsoft YaHei";
            font-size: 18px;
            font-weight: bold;
            text-stroke: 1px #FF9800;
            -webkit-text-stroke: 1px #FF9800;
            text-shadow: 0 1px 2px rgba(0, 0, 0, 0.3);

            transition: all 0.2s ease-in-out;
        }

        QPushButton[hover="true"]{
            background: #E53935;
            color: #FFF8E1;
            text-stroke: 1px #FFC107;
            -webkit-text-stroke: 1px #FFC107;
        }
    )";
    ui->leftbutton->setProperty("hover",false);
    ui->rightbutton->setProperty("hover",false);
    displayStyle=false;

    ui->leftbutton->setStyleSheet(metalStyle);
    ui->rightbutton->setStyleSheet(metalStyle);
}

void Widget::buttonChange()
{
    //修改中间按钮
    picNum++;
    if(picNum==5) picNum=1;

    if(picNum==1)   ui->mybutton->setStyleSheet(buttonStyle1);
    else if(picNum==2)   ui->mybutton->setStyleSheet(buttonStyle2);
    else if(picNum==3)   ui->mybutton->setStyleSheet(buttonStyle3);
    else    ui->mybutton->setStyleSheet(buttonStyle4);
    ui->mybutton->setText("");  // 清空文本，只显示图片

    //修改两边按钮
    on_update_second();
}

void Widget::on_button_clicked()
{
    //开始播放
    if(!isplaying){
        player->play();
        isplaying=true;
    }

    //计时器重启
    if (timer->isActive()) {
        timer->stop();
    }
    timer->start(1000);
    if (auxili_timer->isActive()) {
        auxili_timer->stop();
    }
    auxili_timer->start(10);
    //重置秒数
    remainSecond=1000;
    //更新显示
    buttonChange();

    //display按钮更改style
    if(!displayStyle){
        ui->leftbutton->setProperty("hover",true);
        ui->rightbutton->setProperty("hover",true);
        displayStyle=true;
    }
    else{
        ui->leftbutton->setProperty("hover",false);
        ui->rightbutton->setProperty("hover",false);
        displayStyle=false;
    }
    ui->leftbutton->setStyleSheet(metalStyle);
    ui->rightbutton->setStyleSheet(metalStyle);

    // ui->leftbutton->style()->unpolish(ui->leftbutton);
    // ui->rightbutton->style()->unpolish(ui->rightbutton);
    // ui->leftbutton->style()->polish(ui->leftbutton);
    // ui->rightbutton->style()->polish(ui->rightbutton);
}

void Widget::on_timeout()
{
    if(isplaying){
        player->pause();
        isplaying=false;
    }

    QString leftstyle = QString(R"(
        QPushButton {
            /* 基础样式：保留图片铺满 */
            border-image: url(%1) 0 0 0 0 stretch stretch;
            border: none;
            padding: 0px;
            border-radius: 8px;
        }
    )").arg(":/pic/leftcat.png");
    QString rightstyle = QString(R"(
        QPushButton {
            /* 基础样式：保留图片铺满 */
            border-image: url(%1) 0 0 0 0 stretch stretch;
            border: none;
            padding: 0px;
            border-radius: 8px;
        }
    )").arg(":/pic/rightcat.png");
    ui->leftbutton->setStyleSheet(leftstyle);
    ui->rightbutton->setStyleSheet(rightstyle);
    ui->leftbutton->setText("");
    ui->rightbutton->setText("");
}

void Widget::on_update_second()
{
    if(isplaying){
        double seconds = remainSecond / 1000.0;
        // 格式化字符串，保留三位小数
        ui->leftbutton->setText(QString("%1").arg(seconds, 0, 'f', 2));
        ui->rightbutton->setText(QString("%1").arg(seconds, 0, 'f', 2));
    }
    remainSecond-=10;

}
