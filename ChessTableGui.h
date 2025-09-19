#pragma once

#include "ChessTable.h"
#include <QTableWidget>

class ChessTableGui : public ChessTable {
    bool are_occupied[64];
    QTableWidget* table;

public:

    ChessTableGui(QTableWidget* table);
    ~ChessTableGui() override;

    void print() const override;
    void place(const int y, const int x) override;
    void take(const int y, const int x) override;
    bool is_occupied(const int y, const int x) const override;
    void show_threat_at_pos(const int y, const int x) override;
};