#include "mainwindow.h"
#include "ChessTableGui.h"
#include "eight_queens_solution.h"
#include <QHeaderView>
#include <QBrush>
#include <QColor>
#include <QIcon>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    table = new QTableWidget(8, 8, this);

    table->horizontalHeader()->setVisible(false);
    table->verticalHeader()->setVisible(false);
    table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    table->verticalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    table->setSelectionMode(QAbstractItemView::NoSelection);

    for (int row = 0; row < 8; ++row) {
        for (int col = 0; col < 8; ++col) {
            auto *item = new QTableWidgetItem();
            if ((row + col) % 2 == 0) {
                item->setBackground(QBrush(QColor(240, 217, 181)));
            } else {
                item->setBackground(QBrush(QColor(181, 136, 99)));
            }
            table->setItem(row, col, item);
        }
    }

    table->setIconSize(QSize(64, 64)); 

    setCentralWidget(table);
    resize(600, 600);
}

MainWindow::~MainWindow() {}
