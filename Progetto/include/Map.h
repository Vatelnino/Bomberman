#pragma once
#include <string>
#include "Cell.h"
using namespace std;

class Map {
public:
    static const int COLS = 50;
    static const int ROWS = 25;

    Cell grid[ROWS][COLS];

    void LoadLevel(const string level[]);
    bool isWalkable(int y, int x);
};