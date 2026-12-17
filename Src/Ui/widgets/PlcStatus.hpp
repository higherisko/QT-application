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
        plcStatus(QWidget *parent = nullptr,QString Name = "");
        QHBoxLayout *mainLayout;
        QLabel *Name_Of_Plc;
        QLabel *Connection_Status_Label;

        void Widgets_Setting();
        void Set_Name(const QString Name) {this->Name = Name;}
        QString Get_Name(){return this->Name;}

};