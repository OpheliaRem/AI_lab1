#include "ChessTableConsole.h"
#include "ChessTableGui.h"
#include "mainwindow.h"
#include "eight_queens_solution.h"
#include <cmath>
#include <QApplication>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    MainWindow w;
    w.show();

    ChessTable* chess_table = new ChessTableGui(w.table);

    solve_8_queens_problem(*chess_table);

    delete chess_table;

    return app.exec();
}