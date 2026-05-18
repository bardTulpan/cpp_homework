#include <iostream>
#include "game.h"

using namespace std;

int main() {
    Connect4 game;
    int col;

    cout << "--- CONNECT FOUR ---" << endl;

    while (true) {
        game.display();
        cout << "Player " << game.getWinner() << ", enter column (1-7): ";
        cin >> col;

        if (!game.makeMove(col - 1)) {
            cout << "Invalid move! Try again." << endl;
            continue;
        }

        if (game.isWin()) {
            game.display();
            cout << "PLAYER " << game.getWinner() << " WINS!" << endl;
            break;
        }

        if (game.isFull()) {
            game.display();
            cout << "DRAW!" << endl;
            break;
        }

        game.switchPlayer();
    }

    return 0;
}