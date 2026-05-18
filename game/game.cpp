#include "game.h"
#include <iostream>

using namespace std;

Connect4::Connect4() {
    currentPlayer = 'X';
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) board[i][j] = ' ';
    }
}

void Connect4::display() const {
    cout << "\n 1 2 3 4 5 6 7" << endl;
    for (int i = 0; i < ROWS; i++) {
        cout << "|";
        for (int j = 0; j < COLS; j++) cout << board[i][j] << "|";
        cout << endl;
    }
    cout << "---------------" << endl;
}

bool Connect4::makeMove(int col) {
    if (col < 0 || col >= COLS || board[0][col] != ' ') return false;
    
    for (int i = ROWS - 1; i >= 0; i--) {
        if (board[i][col] == ' ') {
            board[i][col] = currentPlayer;
            return true;
        }
    }
    return false;
}

bool Connect4::checkLine(int r, int c, int dr, int dc) const {
    char sym = board[r][c];
    if (sym == ' ') return false;
    for (int i = 1; i < 4; i++) {
        int nr = r + dr * i;
        int nc = c + dc * i;
        if (nr < 0 || nr >= ROWS || nc < 0 || nc >= COLS || board[nr][nc] != sym)
            return false;
    }
    return true;
}

bool Connect4::isWin() const {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (checkLine(i, j, 0, 1) || checkLine(i, j, 1, 0) || 
                checkLine(i, j, 1, 1) || checkLine(i, j, 1, -1)) return true;
        }
    }
    return false;
}

bool Connect4::isFull() const {
    for (int j = 0; j < COLS; j++) {
        if (board[0][j] == ' ') return false;
    }
    return true;
}

void Connect4::switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}