#pragma once

class Entity {                              //classe padre delle entità
    public:
    int y = 0;
    int x = 0;
    char id = '?';

    Entity();                               //costruttore default
    Entity(int y, int x, char id);          //costruttore specifico
    Entity(int y, int x);                   //costruttore con solo posizione
};