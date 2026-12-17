#pragma once

#include <QApplication>

#include <QObject>
#include <QWidget>
#include <QStackedWidget>
#include <QMainWindow>

#include <QMenu>
#include <QMenuBar>
#include <QAction>
#include <QIcon>

#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QGroupBox>
#include <QHash>

#include "widgets/credits.hpp"
#include "widgets/settings.hpp"
#include "widgets/PLcNetworkingSettings.hpp"
#include "widgets/PlcSettings.hpp"
#include "widgets/PlcStatus.hpp"

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);

    QPushButton *getConnectButton();
    NetworkSetting *GetipPortSelector(){return settings->ReturnipPortSelector();}
    addPlc *GetaddPlc(){return settings->ReturnaddPlcWidget();}
    void Debug(QString debug);
    QVBoxLayout* ReturnmainLayout(){return mainLayout;}
signals:
    void ipChanged(QString ip);
    void portChanged(QString port);
private:
    QVBoxLayout *mainLayout;
    QPushButton *connectButton;

    QMenu *fileMenu;
    QAction *quitAction;
    QAction *creditsAction;
    QAction *SettingsShow;

    // QMenu *settingsMenu;
    QMenu *SettingsMenu;
    QAction *settingsPlcAction;

    Credits *credits;
    Settings *settings;
    QHash<QString,plcStatus*> Plc_Status_Boxes;

    void setupWidgets();
    void setupMenus();
    void setupActions();
public slots:
    void IpChangeSlot(QString Value);
    void PortChangeSlot(QString Value);
    void Create_Plcs_Status_Boxes(QList<QString> Plcs_Names);
};