#include "eight_queens_solution.h"

bool is_pos_prohibited(ChessTable& table, const int y, const int x) {
    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            if (table.is_occupied(i, j) && (y == i || x == j || y - x == i - j || y + x == i + j)) {
                table.show_threat_at_pos(i, j);
                table.show_threat_at_pos(y, x);
                return true;
            }
        }
    }

    return false;
}

void place_queen(ChessTable& table, const unsigned int y) {
    
    if (y >= 8) {
        table.print();
        return;
    }

    for (int x = 0; x < 8; ++x) {
        if (!is_pos_prohibited(table, y, x)) {
            table.place(y, x);
            place_queen(table, y + 1);
            table.take(y, x);
        }
    }
}

void solve_8_queens_problem(ChessTable& table) {
    place_queen(table, 0);
}