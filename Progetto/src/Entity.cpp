#include "Entity.h"

Entity::Entity() {              //costruttore default
    y = 0;
    x = 0;
    id = '?';
}
Entity::Entity(int pos_y, int pos_x, char i) {          //costruttore specifico
    y = pos_y;
    x = pos_x;
    id = i;
}
Entity::Entity(int pos_y, int pos_x) {                  //costruttore con solo posizione
    y = pos_y;
    x = pos_x;
    id = '?';
}