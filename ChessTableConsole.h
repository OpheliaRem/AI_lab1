#pragma once

#include <string>
#include "ChessTable.h"

class ChessTableConsole : public ChessTable {
    bool are_occupied[64];
    std::string table;

    const int cell_width = 6;
    const int cell_height = 3;

    const int get_index_in_table_by_pos(const int y, const int x) const;

public:

    ChessTableConsole();
    ~ChessTableConsole();
    void print() const override;
    void place(const int y, const int x) override;
    void take(const int y, const int x) override;
    bool is_occupied(const int y, const int x) const override;
    void show_threat_at_pos(const int y, const int x) override;
};