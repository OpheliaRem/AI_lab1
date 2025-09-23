#include "eight_queens_solution.h"
#include <cstdio>
#include <exception>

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

    static int counter_of_choices = 0;
    static int counter_of_solutions = 0;
    
    if (y >= 8) {
        ++counter_of_solutions;
        printf("%d: %d\n", counter_of_solutions, counter_of_choices);
        counter_of_choices = 0;
        table.print();
        return;
    }

    for (int x = 0; x < 8; ++x) {
        ++counter_of_choices;
        if (!is_pos_prohibited(table, y, x)) {
            table.place(y, x);
            place_queen(table, y + 1);
            table.take(y, x);
        }
    }
}

void place_queen_euristic(ChessTable& table, const unsigned int y) {
    static int counter_of_choices = 0;
    static int counter_of_solutions = 0;

    if (y >= 8) {
        ++counter_of_solutions;
        printf("%d: %d\n", counter_of_solutions, counter_of_choices);
        counter_of_choices = 0;
        table.print();
        return;
    }

    for (int x = 0; x < 8; ++x) {
        ++counter_of_choices;
        if (!is_pos_prohibited(table, y, x)) {
            table.place(y, x);

            bool dead_end = false;
            if (y + 1 < 8) {
                dead_end = true;
                for (int nx = 0; nx < 8; ++nx) {
                    if (!is_pos_prohibited(table, y + 1, nx)) {
                        dead_end = false;
                        break;
                    }
                }
            }

            if (!dead_end) {
                place_queen_euristic(table, y + 1);
            }

            table.take(y, x);
        }
    }
}

bool place_queen_one_solution(ChessTable& table, const unsigned int y) {
    table.print();
    
    if (y >= 8) {
        return true;
    }

    
    for (int x = 0; x < 8; ++x) {
        if (!is_pos_prohibited(table, y, x)) {
            table.place(y, x);
            if (place_queen_one_solution(table, y + 1)) {
                return true;
            }
            table.take(y, x);
        }
    }

    return false;
}

void solve_8_queens_problem(ChessTable& table) {
    //place_queen(table, 0);
    //place_queen_euristic(table, 0);
    if (place_queen_one_solution(table, 0)) {
        printf("The solution was found\n");
    }
}