#include "ChessTableConsole.h"
#include <iostream>

const int ChessTableConsole::get_index_in_table_by_pos(const int y, const int x) const {
    const int row_width = 9 + 8 * cell_width;
    const int row = (cell_height + 1) * y + 1 + 1;
    const int col = (cell_width + 1) * x + 1 + 2;

    return row * row_width + col + row;
}

ChessTableConsole::~ChessTableConsole() {}

ChessTableConsole::ChessTableConsole() : table{std::string()}
{
    for (int i = 0; i < 64; ++i) {
        are_occupied[i] = false;
    }

    for (int j = 0; j < 8; ++j) {
        for (int i = 0; i < 9 + 8 * cell_width; ++i) {
            table.append("-");
        }

        table.append("\n");

        for (int i = 0; i < cell_height; ++i) {
            table.append("|");

            for (int m = 0; m < 4; ++m) {
                if (j % 2 == 0) {
                    for (int k = 0; k < cell_width; ++k) {
                        table.append("#");
                    }

                    table.append("|");

                    for (int k = 0; k < cell_width; ++k) {
                        table.append(" ");
                    }

                    table.append("|");
                } else {
                    for (int k = 0; k < cell_width; ++k) {
                        table.append(" ");
                    }
                    
                    table.append("|");
                    
                    for (int k = 0; k < cell_width; ++k) {
                        table.append("#");
                    }

                    table.append("|");
                }
            }

            table.append("\n");
        }
    }

    for (int i = 0; i < 9 + 8 * cell_width; ++i) {
        table.append("-");
    }

    table.append("\n");
}

void ChessTableConsole::print() const {
    std::cout << table;
}

void ChessTableConsole::place(const int y, const int x) {
    if (x >= 8 || y >= 8) {
        return;
    }

    are_occupied[y * 8 + x] = true;

    const int index = get_index_in_table_by_pos(y, x);

    table[index - 1] = ' ';
    table[index] = 'Q';
    table[index + 1] = 'Q';
    table[index + 2] = ' ';
}

void ChessTableConsole::take(const int y, const int x) {
    if (x >= 8 || y >= 8) {
        return;
    }

    are_occupied[y * 8 + x] = false;

    const int index = get_index_in_table_by_pos(y, x);

    char symbol = x % 2 == 0 ^ y % 2 != 0? '#' : ' ';

    table[index - 1] = symbol;
    table[index] = symbol;
    table[index + 1] = symbol;
    table[index + 2] = symbol;
}

bool ChessTableConsole::is_occupied(const int y, const int x) const {
    if (x >= 8 || y >= 8) {
        return false;
    }

    return are_occupied[y * 8 + x];
}

void ChessTableConsole::show_threat_at_pos(const int y, const int x) {}
