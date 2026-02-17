/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QWidget *videoWidget;
    QWidget *backwidget;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QPushButton *leftbutton;
    QSpacerItem *horizontalSpacer;
    QPushButton *mybutton;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *rightbutton;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(1100, 600);
        verticalLayout_2 = new QVBoxLayout(Widget);
        verticalLayout_2->setSpacing(0);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName("verticalLayout");
        videoWidget = new QWidget(Widget);
        videoWidget->setObjectName("videoWidget");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(videoWidget->sizePolicy().hasHeightForWidth());
        videoWidget->setSizePolicy(sizePolicy);
        videoWidget->setAutoFillBackground(false);

        verticalLayout->addWidget(videoWidget);


        verticalLayout_2->addLayout(verticalLayout);

        backwidget = new QWidget(Widget);
        backwidget->setObjectName("backwidget");
        verticalLayout_3 = new QVBoxLayout(backwidget);
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(0);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(-1, 0, -1, -1);
        leftbutton = new QPushButton(backwidget);
        leftbutton->setObjectName("leftbutton");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(leftbutton->sizePolicy().hasHeightForWidth());
        leftbutton->setSizePolicy(sizePolicy1);
        leftbutton->setMinimumSize(QSize(0, 0));
        leftbutton->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout->addWidget(leftbutton);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        mybutton = new QPushButton(backwidget);
        mybutton->setObjectName("mybutton");
        sizePolicy1.setHeightForWidth(mybutton->sizePolicy().hasHeightForWidth());
        mybutton->setSizePolicy(sizePolicy1);
        mybutton->setMinimumSize(QSize(0, 0));
        mybutton->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout->addWidget(mybutton);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        rightbutton = new QPushButton(backwidget);
        rightbutton->setObjectName("rightbutton");
        sizePolicy1.setHeightForWidth(rightbutton->sizePolicy().hasHeightForWidth());
        rightbutton->setSizePolicy(sizePolicy1);
        rightbutton->setMinimumSize(QSize(0, 0));
        rightbutton->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout->addWidget(rightbutton);

        horizontalLayout->setStretch(0, 2);
        horizontalLayout->setStretch(1, 5);
        horizontalLayout->setStretch(2, 2);
        horizontalLayout->setStretch(3, 5);
        horizontalLayout->setStretch(4, 2);

        verticalLayout_3->addLayout(horizontalLayout);


        verticalLayout_2->addWidget(backwidget);

        verticalLayout_2->setStretch(0, 10);
        verticalLayout_2->setStretch(1, 2);

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        leftbutton->setText(QString());
        mybutton->setText(QCoreApplication::translate("Widget", "...", nullptr));
        rightbutton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
