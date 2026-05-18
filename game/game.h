#ifndef GAME_H
#define GAME_H

#include <vector>

class Connect4 {
private:
    static const int ROWS = 6;
    static const int COLS = 7;
    char board[ROWS][COLS]; 
    char currentPlayer;

    bool checkLine(int r, int c, int dr, int dc) const;

public:
    Connect4();
    void display() const;
    bool makeMove(int col);
    bool isWin() const;
    bool isFull() const;
    char getWinner() const { return currentPlayer; }
    void switchPlayer();
};

#endif