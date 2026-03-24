#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    :QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->promptmsg->setVisible(0);
    ui->startLat->setText("28.660");
    ui->startLon->setText("-80.167");
    ui->startAlt->setText("35500");
    ui->landLat->setText("28.870");
    ui->landLon->setText("-79.969");
    ui->resetButton->setEnabled(0);

}

MainWindow::~MainWindow(){
    delete ui;
}

void MainWindow::on_pushButton_clicked(){
    Trajectory.lat_start = ui->startLat->text().toFloat();
    Trajectory.lon_start = ui->startLon->text().toFloat();
    Trajectory.height = ui->startAlt->text().toFloat();
    Trajectory.lat_end = ui->landLat->text().toFloat();
    Trajectory.lon_end = ui->landLon->text().toFloat();

    if(Trajectory.checkFeasibleTrajectory()){
        ui->promptmsg->setText("Trajectory Generated");
        Trajectory.calculateTrajectory();
        plotTrajectoryPoints(ui->customPlot);
        ui->resetButton->setEnabled(1);
    }else{
        ui->promptmsg->setText("Start point too low, increase altitude or move landing location closer");

    }
    ui->val1->setText(QString::fromStdString(to_string(Trajectory.los_angle)));
    ui->val2->setText(QString::fromStdString(to_string(Trajectory.downrange)));
    ui->val3->setText(QString::fromStdString(to_string(Trajectory.bearing)));
    ui->val4->setText(QString::fromStdString(to_string(Trajectory.trueDistance)));
    ui->val5->setText(QString::fromStdString(to_string(Trajectory.minDistance)));
    ui->val6->setText(QString::fromStdString(to_string(Trajectory.nPoints)));
}

void MainWindow::plotTrajectoryPoints(QCustomPlot *customPlot){
    QVector<double> x(Trajectory.nPoints), y(Trajectory.nPoints);
    for(int i =0; i<Trajectory.nPoints;i++){
        x[i] = Trajectory.xvalues[i];
        y[i] = Trajectory.yvalues[i];
    }
    customPlot->addGraph();
    customPlot->graph(0)->setPen(QColor(50,50,50,255));
    customPlot->graph(0)->setLineStyle(QCPGraph::lsNone);
    customPlot->graph(0)->setScatterStyle(QCPScatterStyle(QCPScatterStyle::ssCircle,8));
    customPlot->graph(0)->setData(x,y);

    customPlot->xAxis->setLabel("Downrange");
    customPlot->yAxis->setLabel("Height");

    customPlot->xAxis->setRange(-50,Trajectory.xvalues[Trajectory.nPoints-1] + 100);
    customPlot->yAxis->setRange(-100, Trajectory.yvalues[0]+1000);
    customPlot->setInteractions(QCP:: iRangeDrag | QCP::iRangeZoom);
    customPlot->replot();

}

void MainWindow::on_resetButton_clicked(){
    Trajectory.resetTrajectory();
    ui->val1->setText("N/A");
    ui->val2->setText("N/A");
    ui->val3->setText("N/A");
    ui->val4->setText("N/A");
    ui->val5->setText("N/A");
    ui->val6->setText("N/A");
    plotTrajectoryPoints(ui->customPlot);
}

