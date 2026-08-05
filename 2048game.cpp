#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
  
class Board {
private:
    int grid[4][4];

public:
    Board() {
       
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                grid[i][j] = 0;
    }


    void addRandomTile() {
        int emptyCount = 0;
        int emptyCells[16][2]; 

        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                if (grid[i][j] == 0) {
                    emptyCells[emptyCount][0] = i;
                    emptyCells[emptyCount][1] = j;
                    emptyCount++;
                }

        if (emptyCount == 0)
            return;

        int randomIndex = rand() % emptyCount;
        int x = emptyCells[randomIndex][0];
        int y = emptyCells[randomIndex][1];
        grid[x][y] = (rand() % 2 + 1) * 2; 
    }

   
    void initializeBoard() {
        addRandomTile();
        addRandomTile();
    }

    
    void displayBoard() {
        cout << "-----------------------------\n";
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                if (grid[i][j] == 0)
                    cout << "|    ";
                else
                    cout << "| " << grid[i][j] << " ";
            }
            cout << "|\n-----------------------------\n";
        }
    }

    
    bool isGameOver() {
       
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                if (grid[i][j] == 0)
                    return false;

       
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 3; j++)
                if (grid[i][j] == grid[i][j + 1])
                    return false;

        for (int j = 0; j < 4; j++)
            for (int i = 0; i < 3; i++)
                if (grid[i][j] == grid[i + 1][j])
                    return false;

        return true; 
    }

    
    bool mergeTiles(char direction) {
        bool moved = false;
        int temp[4][4];

       
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                temp[i][j] = grid[i][j];

       
        switch (direction) {
        case 'w': case 'W': 
            for (int j = 0; j < 4; j++) {
                for (int i = 1; i < 4; i++) {
                    if (grid[i][j] == 0) continue;
                    int k = i;
                    while (k > 0 && grid[k - 1][j] == 0) {
                        grid[k - 1][j] = grid[k][j];
                        grid[k][j] = 0;
                        k--;
                        moved = true;
                    }
                    if (k > 0 && grid[k - 1][j] == grid[k][j]) {
                        grid[k - 1][j] *= 2;
                        grid[k][j] = 0;
                        moved = true;
                    }
                }
            }
            break;

        case 's': case 'S': 
            for (int j = 0; j < 4; j++) {
                for (int i = 2; i >= 0; i--) {
                    if (grid[i][j] == 0) continue;
                    int k = i;
                    while (k < 3 && grid[k + 1][j] == 0) {
                        grid[k + 1][j] = grid[k][j];
                        grid[k][j] = 0;
                        k++;
                        moved = true;
                    }
                    if (k < 3 && grid[k + 1][j] == grid[k][j]) {
                        grid[k + 1][j] *= 2;
                        grid[k][j] = 0;
                        moved = true;
                    }
                }
            }
            break;

        case 'a': case 'A':
            for (int i = 0; i < 4; i++) {
                for (int j = 1; j < 4; j++) {
                    if (grid[i][j] == 0) continue;
                    int k = j;
                    while (k > 0 && grid[i][k - 1] == 0) {
                        grid[i][k - 1] = grid[i][k];
                        grid[i][k] = 0;
                        k--;
                        moved = true;
                    }
                    if (k > 0 && grid[i][k - 1] == grid[i][k]) {
                        grid[i][k - 1] *= 2;
                        grid[i][k] = 0;
                        moved = true;
                    }
                }
            }
            break;

        case 'd': case 'D':
            for (int i = 0; i < 4; i++) {
                for (int j = 2; j >= 0; j--) {
                    if (grid[i][j] == 0) continue;
                    int k = j;
                    while (k < 3 && grid[i][k + 1] == 0) {
                        grid[i][k + 1] = grid[i][k];
                        grid[i][k] = 0;
                        k++;
                        moved = true;
                    }
                    if (k < 3 && grid[i][k + 1] == grid[i][k]) {
                        grid[i][k + 1] *= 2;
                        grid[i][k] = 0;
                        moved = true;
                    }
                }
            }
            break;
        }

        return moved;
    }
};

class Game {
private:
    Board board;
    int score;

public:
    Game() {
        srand(time(0));
        score = 0;
        board.initializeBoard();
    }

    
    bool confirmQuit() {
        char c;
        cout << "Are you sure you want to quit? (y/n): ";
        cin >> c;
        return (c == 'y' || c == 'Y');
    }

  
    void processMove(char move) {
        bool moved = board.mergeTiles(move);
        if (moved)
            board.addRandomTile();
    }

   
    void playGame() {
        char move;
        while (true) {
            system("clear"); 
            cout << "===== 2048 GAME =====\n";
            board.displayBoard();
            cout << "Commands: W=Up, S=Down, A=Left, D=Right, Q=Quit\n";
            cout << "Enter move: ";
            cin >> move;

            if (move == 'q' || move == 'Q') {
                if (confirmQuit())
                    break;
                else
                    continue;
            }

            processMove(move);

            if (board.isGameOver()) {
                cout << "Game Over! No moves left.\n";
                break;
            }
        }
    }

   
    void showSolution() {
        cout << "\nSample solution moves: A, W, D, S, A, D, W, D\n";
        cout << "This is a demonstration only.\n";
    }
};


int main() {
    Game game;
    int choice;

    cout << "1. Play Game\n2. View Solution\nEnter your choice: ";
    cin >> choice;

    if (choice == 1)
        game.playGame();
    else
        game.showSolution();

    return 0;
}
