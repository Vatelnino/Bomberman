La struttura del progetto da rispettare è rigorosa:

Ogni classe ha un source file (.cpp) e un header (.h):
    - source file dentro la cartella /src.
    - header dentro la cartella /include.

I file header dichiarano le classi e i metodi: file.cpp implementa ciò che è dichiarato in file.h.

Le funzioni sono da inserire nel file coerente con il loro scopo:
    - voglio stampare la mappa --> nel file Map.
    - voglio modificare la mappa --> nel file Game.
    - le funzioni globali come collisioni, timer, punteggi vanno nella cartella utils dedicata.

Ogni file ha solo gli #include necessari:
    - Cell.h non ha motivo di avere iostream o ctime ad esempio.
    - Map.h deve includere string per funzionare, ecc.
    - se vogliamo essere pignoli possiamo omettere 'using namespace std' laddove servirebbe per un solo comando.

In questo modo la logica è ben suddivisa e il lavoro è organizzato e professionale.


Piano cronologico approssimativo degli obiettivi per portare a termine il progetto:

    - Implementazione del loop di gioco a tempo
    - Presa degli input da tastiera
    - Sistema di collisioni generico
    - Gestione delle entità morte
    - Sistema di piazzamento ed esplosione delle bombe
    - Importazione e sistema di scorrimento dei livelli
    - AI basilare dei nemici
    - Aggiunta di bonus e secondo/terzo tipo di nemici
    - Sistema di punteggio e leaderboard con sovrascrizione dei dati
    --------PARTE NCURSES--------------------------------------------
    - Sistema di rendering visivo (muri, colori, nemici, ecc)
    - Finestra di fine gioco
    - Finestra della leaderboard
    - Finestra del menu principale