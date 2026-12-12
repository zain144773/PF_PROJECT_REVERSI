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
bool isValid(Game *game, int r, int c, char player);
int checkDirection(int r, int c, int dr, int dc, char player,Game *game);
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


    game->current_player=1;
    game->is_over=false;
}


void print_board(const Game *game) {

    for (int i=0;i<=cols;i++) {
        cout<<setw(3)<<i;
    }
    cout<<endl;
    for (int i=0;i<rows;i++) {
        cout<<setw(3)<<i+1;
        for (int j=0;j<cols;j++) {
            cout<<setw(3)<<game->board[i][j];
        }
        cout<<endl;
    }

}

bool read_int(int &value) {
    cin>>value;
    if (cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        return false;
    }
    return true;
}

int move_piece(Game *game, int col, int row) {
    char piece;
    if (game->current_player==1) {
        piece='X';
    }
    else {
        piece='O';
    }
    if (!isValid(game,row,col,piece)) {
        return -1;
    }
    game->board[row][col]=piece;
    for (int dr = -1; dr <= 1; dr++)
    {
        for (int dc=-1;dc<=1;dc++)
        {
            if (dr!=0||dc!=0)
            {
                int count =checkDirection(row, col, dr, dc, piece, game);
                int r = row+dr;
                int c = col+dc;
                if (count>0) {
                    for (int i=0;i<count;i++)
                    {
                        game->board[r][c]=piece;
                        r=r+dr;
                        c=c+dc;
                    }
                }
            }
        }
    }
    return 1;
}



void turnshift(Game *game) {
    if (game->current_player == 1)
    {
        game->current_player = 2;
    }
    else
    {
        game->current_player = 1;
    }
}

void play_move(Game *game) {
    int row;
    int col;
    int a;
    while (true) {
        if (game->current_player==1) {
            cout<<"Player X enter column(1-8)";
        }
        else {
            cout<<"Player O enter column(1-8)";
        }
        if (!read_int(col)) {
            cout << "Please enter a valid number."<<endl;
            continue;
        }
        if (col<1||col>cols) {
            cout<<"Invalid column. Choose between 1 and 8"<<endl;
            continue;
        }
        if (game->current_player==1) {
            cout<<"Player X enter row(1-8)";
        }
        else {
            cout<<"Player O enter row(1-8)";
        }
        if (!read_int(row)) {
            cout << "Please enter a valid number."<<endl;
            continue;
        }
        if (row<1||row>rows) {
            cout<<"Invalid row. Choose between 1 and 8"<<endl;
            continue;
        }
        a=move_piece(game, col - 1, row - 1);
        if (a==-1) {
            cout<<"Invalid Row or column"<<endl;
            continue;
        }
        break;
    }
    print_board(game);
    turnshift(game);
}


void score(Game *game)
{
    game->score_1=0;
    game->score_2=0;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            if (game->board[i][j]=='X') {
                game->score_1+=1;
            }
            if (game->board[i][j]=='O') {
                game->score_2+=1;
            }
        }
    }
    cout<<"Player1 "<<game->score_1<<endl;
    cout<<"Player2 "<<game->score_2<<endl;
}
int checkDirection(int r, int c, int dr, int dc, char player,Game *game) {
    int count = 0;
    r = r+dr;
    c = c+dc;
    while (r>=0&&r<8&&c>=0&&c<8)
    {
        if(game->board[r][c] =='.')
            return 0;
        if(game->board[r][c] ==player)
            return count;
        count++;
        r = r+dr;
        c = c+dc;
    }
    return 0;
}
bool isValid(Game *game, int r, int c, char player) {
    if (r < 0 || r >= rows || c < 0 || c >= cols)
        return false;
    if (game->board[r][c] != '.')
        return false;

    for (int dr = -1; dr <= 1; dr++) {
        for (int dc = -1; dc <= 1; dc++) {
            if ((dr != 0 || dc != 0) &&checkDirection(r, c, dr, dc, player, game) > 0) {
                return true;
            }
        }
    }
    return false;
}
bool hasValidMove(Game *game, char player) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (isValid(game, i, j, player)) {
                return true;
            }
        }
    }
    return false;
}



bool checkTurn(Game *game)
{
    char player;
<<<<<<< HEAD
=======

    if (game->current_player == 1)
        player = 'X';
    else
        player = 'O';

    if (!hasValidMove(game, player))
    {
        cout << "Player " << game->current_player
             << " has no valid move. Turn skipped!" << endl;

        turnshift(game);

        if (game->current_player == 1)
            player = 'X';
        else
            player = 'O';

        if (!hasValidMove(game, player)) {
            game->is_over=true;
            cout << "Both players have no valid moves!" << endl;
            return false;
        }
    }

    return true;
}
>>>>>>> b9ff6efc1f44cdd57bc46dc2a1e405eef941849d

    if (game->current_player == 1)
        player = 'X';
    else
        player = 'O';

    if (!hasValidMove(game, player))
    {
        cout << "Player " << game->current_player
             << " has no valid move. Turn skipped!" << endl;

        turnshift(game);

        if (game->current_player == 1)
            player = 'X';
        else
            player = 'O';

        if (!hasValidMove(game, player)) {
            game->is_over=true;
            cout << "Both players have no valid moves!" << endl;
            return false;
        }
    }

    return true;
}
void checkwinner(Game game) {
    if (game.score_1>game.score_2) {
        cout<<"Player X is winner"<<endl;
        return;
    }
    else if(game.score_1<game.score_2){
        cout<<"Player O is winner"<<endl;
        return;
    }
    else {
        cout<<"Draw"<<endl;
        return;
    }

}



int main()
{
    Game game;
    new_board(&game);
    print_board(&game);
    while (true){
        if (!checkTurn(&game)) {
            break;
        }
        play_move(&game);
        score(&game);
    }
    checkwinner(game);
}