#pragma once

#include <QApplication>
#include <QObject>
#include <QFile>
#include <QDir>
#include <QMessageBox>
#include <QDir>
#include <QCoreApplication>


#include "mainwindow.hpp"
#include "PlcTags.hpp"
#include "PlcManager.hpp"
#include "QtToCpp.hpp"
#include <nlohmann/json.hpp>
#include <fstream>
#include "NetworkingManager.hpp"
class Aplication:public QObject

{
    Q_OBJECT
private:
    MainWindow w;
    PlcManager Plcs;
    QtAdapter QtAdapt;
    nlohmann::ordered_json Config;
    std::string ConfigPath;

    void setConfigPath();
public:
    Aplication();
    void ConnectSignals();
    void AppConfig();
    void PlcConfig(const nlohmann::json Plc);
signals:
    void PlcAdded(QString Name);
    void SendPlcAdressSignal(QString Name);
    void SendPlcPortSignal(QString Name);

    void NetowrkingManagerSending(QString Ip,QString Port);
public slots:
    void AddPlc(QString Name);
    // void RemovePlc(QString Name);
    void IpChangeSlot(QString Value);
    void PortChangeSlot(QString Value);

    void TcpClientConnectSlot(bool Button);
    void GetPlcAdressSlot(QString Name);

    void ProtocolChangeDetect(const QString Protocol);
    void TransferChangeDetect(const QString Transfer);

    void Plc_Status_Box_Create(const QList<QString> Name);
};