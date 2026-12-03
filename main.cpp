#include <iostream>
#include <iomanip>
using namespace std;

const int rows = 8;
const int cols = 8;
struct Game {
    char board[rows][cols];
    int current_player;
    int score_1;
    int score_2;
    bool is_over;
};
void new_board(Game *game) {
    int board[rows][cols];
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            game->board[i][j]='.';
        }
    }
    game->board[3][3]='X';
    game->board[4][4]='X';
    game->board[3][4]='O';
    game->board[4][3]='O';
}


void print_board(const Game *game) {

    for (int i=0;i<cols;i++) {
        cout<<setw(3)<<i+1;
    }
    cout<<endl;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            cout<<setw(3)<<game->board[i][j];
        }
        cout<<endl;
    }

}
void play_move() {




}


int main() {
    Game game;
    new_board(&game);
    print_board(&game);
}