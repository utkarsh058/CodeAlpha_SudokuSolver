#include <iostream>
using namespace std;

int grid[9][9];

void printGrid() {
    cout << "\n+-------+-------+-------+" << endl;
    for (int r = 0; r < 9; r++) {
        cout << "| ";
        for (int c = 0; c < 9; c++) {
            if (grid[r][c] == 0)
                cout << ". ";
            else
                cout << grid[r][c] << " ";
            if (c == 2 || c == 5)
                cout << "| ";
        }
        cout << "|" << endl;
        if (r == 2 || r == 5)
            cout << "+-------+-------+-------+" << endl;
    }
    cout << "+-------+-------+-------+" << endl;
}

bool isSafe(int row, int col, int num) {

    for (int c = 0; c < 9; c++)
        if (grid[row][c] == num)
            return false;

    for (int r = 0; r < 9; r++)
        if (grid[r][col] == num)
            return false;

    int startRow = (row / 3) * 3;
    int startCol = (col / 3) * 3;

    for (int r = startRow; r < startRow + 3; r++)
        for (int c = startCol; c < startCol + 3; c++)
            if (grid[r][c] == num)
                return false;

    return true;
}

bool solve() {
    for (int r = 0; r < 9; r++) {
        for (int c = 0; c < 9; c++) {
            if (grid[r][c] == 0) {
                for (int num = 1; num <= 9; num++) {
                    if (isSafe(r, c, num)) {
                        grid[r][c] = num;
                        if (solve())
                            return true;
                        grid[r][c] = 0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main() {

    grid[0][0]=5; grid[0][1]=3; grid[0][2]=0; grid[0][3]=0; grid[0][4]=7; grid[0][5]=0; grid[0][6]=0; grid[0][7]=0; grid[0][8]=0;
    grid[1][0]=6; grid[1][1]=0; grid[1][2]=0; grid[1][3]=1; grid[1][4]=9; grid[1][5]=5; grid[1][6]=0; grid[1][7]=0; grid[1][8]=0;
    grid[2][0]=0; grid[2][1]=9; grid[2][2]=8; grid[2][3]=0; grid[2][4]=0; grid[2][5]=0; grid[2][6]=0; grid[2][7]=6; grid[2][8]=0;
    grid[3][0]=8; grid[3][1]=0; grid[3][2]=0; grid[3][3]=0; grid[3][4]=6; grid[3][5]=0; grid[3][6]=0; grid[3][7]=0; grid[3][8]=3;
    grid[4][0]=4; grid[4][1]=0; grid[4][2]=0; grid[4][3]=8; grid[4][4]=0; grid[4][5]=3; grid[4][6]=0; grid[4][7]=0; grid[4][8]=1;
    grid[5][0]=7; grid[5][1]=0; grid[5][2]=0; grid[5][3]=0; grid[5][4]=2; grid[5][5]=0; grid[5][6]=0; grid[5][7]=0; grid[5][8]=6;
    grid[6][0]=0; grid[6][1]=6; grid[6][2]=0; grid[6][3]=0; grid[6][4]=0; grid[6][5]=0; grid[6][6]=2; grid[6][7]=8; grid[6][8]=0;
    grid[7][0]=0; grid[7][1]=0; grid[7][2]=0; grid[7][3]=4; grid[7][4]=1; grid[7][5]=9; grid[7][6]=0; grid[7][7]=0; grid[7][8]=5;
    grid[8][0]=0; grid[8][1]=0; grid[8][2]=0; grid[8][3]=0; grid[8][4]=8; grid[8][5]=0; grid[8][6]=0; grid[8][7]=7; grid[8][8]=9;

    cout << "===== Sudoku Solver =====" << endl;

    cout << "\nOriginal Puzzle:" << endl;
    printGrid();

    if (solve()) {
        cout << "\nSolved Puzzle:" << endl;
        printGrid();
    } else {
        cout << "No solution found!" << endl;
    }

    return 0;
}