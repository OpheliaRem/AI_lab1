#pragma once

#include <QMainWindow>
#include <QTableWidget>

class MainWindow : public QMainWindow {
    Q_OBJECT
        
public:

    QTableWidget* table;
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
};
