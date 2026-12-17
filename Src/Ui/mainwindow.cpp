#include "mainwindow.hpp"

MainWindow::MainWindow(QWidget *parent)
{
    resize(300, 200);
    setupWidgets();
    setupMenus();
    setupActions();
}

void MainWindow::setupWidgets()
{
    setCentralWidget(new QWidget(this));
    mainLayout = new QVBoxLayout;
    centralWidget()->setLayout(mainLayout);

    connectButton = new QPushButton("connect", centralWidget());
    mainLayout->addWidget(connectButton, 0, Qt::AlignCenter);

    settings = new Settings;

    // ipPortSelector = new NetworkSetting(settings);
    // settings->addWidget(ipPortSelector);

    QObject::connect(settings->ReturnipPortSelector(), &NetworkSetting::ipChanged, this, &MainWindow::IpChangeSlot);
    QObject::connect(settings->ReturnipPortSelector(), &NetworkSetting::portChanged, this, &MainWindow::PortChangeSlot);
    QObject::connect(settings->ReturnaddPlcWidget(), &addPlc::PlcNameToIpSelectMenu,settings->ReturnaddPlcWidget(), &addPlc::PlcSelectAddSlot);

    credits = new Credits;
}

void MainWindow::setupMenus()
{
    fileMenu = new QMenu("File", this);
    menuBar()->addMenu(fileMenu);

    SettingsMenu= new QMenu("Settings", this);
    menuBar()->addMenu(SettingsMenu);
}

void MainWindow::setupActions()
{
    quitAction = fileMenu->addAction(QIcon::fromTheme(QIcon::ThemeIcon::ProcessStop), tr("Quit"), tr("Ctrl + Q"));
    QObject::connect(quitAction, &QAction::triggered, this, &QWidget::close);

    settingsPlcAction = SettingsMenu->addAction(tr("Plc Settings"));

    QObject::connect(settingsPlcAction, &QAction::triggered, settings, &Settings::show);
    settings->resize(1000, 600);
    settings->setStyleSheet(ActualStyle);

    creditsAction = menuBar()->addAction(tr("Credits"));
    QObject::connect(creditsAction, &QAction::triggered, credits, &QWidget::show);
}

QPushButton *MainWindow::getConnectButton()
{
    return connectButton;
}

void MainWindow::IpChangeSlot(QString Value)
{
    emit ipChanged(Value);
}

void MainWindow::PortChangeSlot(QString Value)
{
    emit portChanged(Value);
}

void MainWindow::Debug(QString debug)
{
    QLabel *Label = new QLabel(debug);
    mainLayout->addWidget(Label);
}

void MainWindow::Create_Plcs_Status_Boxes(QList<QString> Plcs_Names)
{
   
    for (QString &Name: Plcs_Names)
    {
        QHash<QString, plcStatus*>::Iterator It = Plc_Status_Boxes.find(Name);
        if(It != Plc_Status_Boxes.end())
        {
            continue;
        }
        plcStatus *New_Plc = new plcStatus(this,Name);
        Plc_Status_Boxes.insert_or_assign(Name,New_Plc);
        mainLayout->addWidget(New_Plc);
        
    }

}