#include "PlcStatus.hpp"

plcStatus::plcStatus(QWidget *parent)
{
    mainLayout = new QHBoxLayout;
    this->setLayout(mainLayout);
    this->setStyleSheet(ActualStyle);
    this->setObjectName("PlcStatusWindow");

}

void plcStatus::Widgets_Setting()
{
    Name_Of_Plc = new QLabel(Name);
    
}