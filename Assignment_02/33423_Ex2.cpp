#include <iostream>
#include <string>
using namespace std;

class TicTacToe {
private:
    int board[3][3];

public:
    TicTacToe() {
        clear_board();
    }

    void clear_board() {
        for (int r = 0; r < 3; r++) {
            for (int c = 0; c < 3; c++) {
                board[r][c] = 0;
            }
        }
    }

    string to_string() const {
        string out = "";
        for (int r = 0; r < 3; r++) {
            for (int c = 0; c < 3; c++) {
                out += std::to_string(board[r][c]);
                if (c != 2) out += " | ";
            }
            if (r != 2) out += "\n-----------\n";
        }
        return out;
    }

    bool move(int player, int row, int col) {
        if (row < 0 || row > 2 || col < 0 || col > 2) {
            return false;
        }
        if (board[row][col] != 0) {
            return false;
        }
        board[row][col] = player;
        return true;
    }

    int game_status() const {
        for (int r = 0; r < 3; r++) {
            if (board[r][0] != 0 &&
                board[r][0] == board[r][1] &&
                board[r][1] == board[r][2]){
                return board[r][0];
            }
        }

        for (int c = 0; c < 3; c++) {
            if (board[0][c] != 0 &&
                board[0][c] == board[1][c] &&
                board[1][c] == board[2][c]){
                return board[0][c];
            }
        }

        if (board[0][0] != 0 &&
            board[0][0] == board[1][1] &&
            board[1][1] == board[2][2]){
            return board[0][0];
        }

        if (board[0][2] != 0 &&
            board[0][2] == board[1][1] &&
            board[1][1] == board[2][0]){
            return board[0][2];
        }

        bool full = true;
        for (int r = 0; r < 3; r++) {
            for (int c = 0; c < 3; c++) {
                if (board[r][c] == 0){
                    full = false;
                }
            }
        }

        if (full){
            return 3;
        }
    return 0;
    }
};

int main() {
    TicTacToe game;
    int player = 1;

    cout << "Welcome to Tic-Tac-Toe!" << endl;

    while (true) {
        int row, col;
        cout << "Play " << player << " move: enter row and column: ";
        cin >> row >> col;

        if (!game.move(player, row, col)){
            cout << "Invalid move, try again\n";
            continue;
        }

        cout << game.to_string() << endl;

        int status = game.game_status();

        if (status == 1 || status == 2){
            cout << "Player " << status << " wins!" << endl;
            break;
        }

        if (status == 3){
            cout << "Game is draw!" << endl;
            break;
        }

        if (player == 1){ 
            player = 2;
        }
        else {
            player = 1;
        }
    }
}
