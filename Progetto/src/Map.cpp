#include <string>
#include "Map.h"
using namespace std;

void Map::LoadLevel(const string level[]) {             //inizializzazione della griglia di gioco
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (level[i][j] == '#') grid[i][j] = Cell(false, '#', nullptr);
            else grid[i][j] = Cell(true, ' ', nullptr);
        }
    }
}
bool Map::isWalkable(int y, int x) {            //servirà per controllare se una cella è un muro
    return grid[y][x].walkable;
}