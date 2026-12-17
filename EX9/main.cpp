#include <iostream>
#include <cstdlib>
using namespace std;

class TicTacToe {
private:
    char board[9] = {'1', '2', '3', '4', '5',
                     '6', '7', '8', '9'};
    int player = 1;

public:
    // 顯示遊戲棋盤
    void display() {
        system("cls");

        cout << "-- Tic Tac Toe -- CSIE@CGU" << endl;
        cout << "Player 1 (X) - Player 2 (O)" << endl;
        cout << endl;

        cout << "     |     |     " << endl;
        cout << "  " << board[0] << "  |  " << board[1]
             << "  |  " << board[2] << endl;
        cout << "_____|_____|_____" << endl;

        cout << "     |     |     " << endl;
        cout << "  " << board[3] << "  |  " << board[4]
             << "  |  " << board[5] << endl;
        cout << "_____|_____|_____" << endl;

        cout << "     |     |     " << endl;
        cout << "  " << board[6] << "  |  " << board[7]
             << "  |  " << board[8] << endl;
        cout << "     |     |     " << endl;
        cout << endl;
    }

    // 判斷是否獲勝
    bool checkWin() {
        int win[8][3] = {
            {0, 1, 2},
            {3, 4, 5},
            {6, 7, 8},
            {0, 3, 6},
            {1, 4, 7},
            {2, 5, 8},
            {0, 4, 8},
            {2, 4, 6}
        };

        for (int i = 0; i < 8; i++) {
            if (board[win[i][0]] == board[win[i][1]] &&
                board[win[i][1]] == board[win[i][2]]) {
                return true;
            }
        }

        return false;
    }

    // 判斷是否平手
    bool checkDraw() {
        for (int i = 0; i < 9; i++) {
            if (board[i] != 'X' && board[i] != 'O')
                return false;
        }
        return true;
    }

    // 開始遊戲
    void play() {
        int choice;
        char mark;

        while (true) {
            display();

            cout << "Player " << player
                 << ", 請輸入『1-9』的數字: ";

            if (!(cin >> choice)) {
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            // 判斷輸入是否合法
            if (choice < 1 || choice > 9)
                continue;

            if (board[choice - 1] == 'X' ||
                board[choice - 1] == 'O')
                continue;

            mark = (player == 1) ? 'X' : 'O';
            board[choice - 1] = mark;

            // 判斷獲勝
            if (checkWin()) {
                display();
                cout << "Player " << player
                     << " 獲勝！" << endl;
                break;
            }

            // 判斷平手
            if (checkDraw()) {
                display();
                cout << "平手！" << endl;
                break;
            }

            // 交換玩家
            player = (player == 1) ? 2 : 1;
        }
    }
};

int main() {
    TicTacToe game;
    game.play();

    return 0;
}
