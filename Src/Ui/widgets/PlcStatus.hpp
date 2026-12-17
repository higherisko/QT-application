#pragma once

#include <QWidget>
#include <QHBoxLayout>
#include <QGroupBox>
#include <QLabel>
#include "Style.hpp"

class plcStatus:public QWidget
{
    private:
        QString Brand;
        QString Name;
        qint16 ID;
        bool Conestion_Status;
    public:
        plcStatus(QWidget *parent = nullptr);
        QHBoxLayout *mainLayout;
        QLabel *Name_Of_Plc;
        QLabel *Connection_Status_Label;

        void Widgets_Setting();

};