#pragma once

class ChessTable {
public:
    virtual ~ChessTable() {};
    virtual void print() const = 0;
    virtual void place(const int y, const int x) = 0;
    virtual void take(const int y, const int x) = 0;
    virtual bool is_occupied(const int y, const int x) const = 0;
    virtual void show_threat_at_pos(const int y, const int x) = 0;
};