#include "PlcStatus.hpp"

plcStatus::plcStatus(QWidget *parent,QString Name)
{
    mainLayout = new QHBoxLayout;
    this->setLayout(mainLayout);
    this->setStyleSheet(ActualStyle);
    this->setObjectName("PlcStatusWindow");
    this->Name = Name;
    Widgets_Setting();
}

void plcStatus::Widgets_Setting()
{
    Name_Of_Plc = new QLabel;
    Name_Of_Plc->setText(Name);
    mainLayout->addWidget(Name_Of_Plc);
    
}