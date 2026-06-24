#pragma once
#include "Map.h"
#include "Entity.h"
using namespace std;

//In questa classe sarà eseguita tutta la logica di gioco nelle fasi: input, update, render
class Game {
    public:
    Map map;
    Entity* player;
    Entity* enemy;

    void run();             //loop di gioco
    void input();
    void update();
    void render();          //funzione di render dell'istante di gioco corrente

    void spawn(Entity* e, int y, int x);            //gestisce gli spawn delle varie entità
    void move(Entity* e, int y, int x);             //funzione generica per il movimento di un entità
};