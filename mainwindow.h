#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "src/qcustomplot.h"
#include "src/trajectory.h"

#include <QMainWindow>
#include <QPixmap>


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow;}
QT_END_NAMESPACE

class MainWindow: public QMainWindow{
    Q_OBJECT


public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private slots:
    void plotTrajectoryPoints(QCustomPlot *customPlot);
    void on_pushButton_clicked();
    void on_resetButton_clicked();

private:
    Ui::MainWindow *ui;
    trajectory Trajectory;
};

#endif // MAINWINDOW_H
