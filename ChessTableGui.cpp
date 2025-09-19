#include "ChessTableGui.h"
#include <QApplication>
#include <QBrush>
#include <QColor>
#include <QThread>

ChessTableGui::ChessTableGui(QTableWidget* table) : table{table} {}
ChessTableGui::~ChessTableGui() {}

void ChessTableGui::print() const {
    QIcon queenIcon(":/resources/queen.png");

    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            if (are_occupied[i * 8 + j]) {
                table->item(i, j)->setIcon(queenIcon);
            } else {
                table->item(i, j)->setIcon(QIcon());
            }
        }
    }

    qApp->processEvents();
    QThread::sleep(1);
}


void ChessTableGui::place(const int y, const int x) {
    are_occupied[y * 8 + x] = true;
}

void ChessTableGui::take(const int y, const int x) {
    are_occupied[y * 8 + x] = false;
}

bool ChessTableGui::is_occupied(const int y, const int x) const {
    return are_occupied[y * 8 + x];
}

void ChessTableGui::show_threat_at_pos(const int y, const int x) {}
