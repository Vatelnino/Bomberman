#pragma once
class Entity;

class Cell {                    //la classe cell descrive le celle di cui è composta la matrice di gioco
public:
    bool walkable = true;
    char id = ' ';
    //i muri sono generici, non ancora suddivisi in distruttibili e non

    Entity* occupant = nullptr;             //puntatore all'entità che occupa la cella, alleggerisce molte cose come collisioni e movimento

    Cell();                                     //costruttore default
    Cell(bool w, char i, Entity* o);            //costruttore specifico
};