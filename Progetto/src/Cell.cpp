#include "Cell.h"
#include "Entity.h"

Cell::Cell() {                      //costruttore default
    walkable = true;
    id = ' ';
    occupant = nullptr;
}
Cell::Cell(bool w, char i, Entity* o) {         //costruttore specifico
    walkable = w;
    id = i;
    occupant = o;
}