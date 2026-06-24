#include <iostream>
#include <ctime>            //per il loop di gioco a tempo
#include "Game.h"
using namespace std;

void Game::run() {          //loop di gioco a tempo

}

void Game::input() {}           //prende l'input del giocatore

void Game::update() {}          //aggiorna lo stato del gioco

void Game::render() {                                       //funzione di render dello stato di gioco corrente, non modifica niente (attualmente funziona sul terminale di Clion, andrà rinnovata con ncurses quando il progetto avrà preso forma.
    for (int i = 0; i <= map.ROWS; i++) {
        for (int j = 0; j <= map.COLS; j++) {
            if (map.grid[i][j].occupant != nullptr) cout<<map.grid[i][j].occupant->id;      //se un entità sta occupando la cella, stampa quell'entità.
            cout<<map.grid[i][j].id;                                                        //stampa ' ' o '#' a seconda che la cella sia libera o muro.
        }
        cout<<'\n';         //manda a capo tra una riga e l'altra
    }
    cout<<endl;
}

void Game::spawn(Entity *e, int y, int x) {

    //controllo se lo spawn è possibile
    if (y <= 0 || x <= 0 || y >= map.ROWS || x >= map.COLS) return;     //controllo bordi
    if (map.grid[y][x].walkable == false) return;                       //controllo muri
    if (map.grid[y][x].occupant != nullptr) return;                     //controllo occupazione della cella

    e->x = x;                                       //assegno all'entità le coordinate
    e->y = y;
    map.grid[y][x].occupant = e;                    //la cella (y,x) è ora occupata
}

void Game::move(Entity *e, int diff_y, int diff_x) {
    int new_x = e->x + diff_x;                          //calcolo della nuova coordinata
    int new_y = e->y + diff_y;

    if (new_y <= 0 || new_x <= 0 || new_y >= map.ROWS || new_x >= map.COLS) return;     //controllo bordi
    if (map.grid[new_y][new_x].walkable == false) return;                               //controllo muri
    if (map.grid[new_y][new_x].occupant != nullptr) return;                             //controllo collisioni

    map.grid[e->y][e->x].occupant = nullptr;        //la vecchia cella è liberata
    e->x = new_x;
    e->y = new_y;
    map.grid[e->y][e->x].occupant = e;
}