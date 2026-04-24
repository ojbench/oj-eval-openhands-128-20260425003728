
#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool checkWin(const vector<string>& board, char player) {
    // Check rows
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) {
            return true;
        }
    }
    
    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player) {
            return true;
        }
    }
    
    // Check diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) {
        return true;
    }
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) {
        return true;
    }
    
    return false;
}

int main() {
    vector<string> board(3);
    for (int i = 0; i < 3; i++) {
        cin >> board[i];
    }
    
    int countX = 0, countO = 0, countEmpty = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == 'x') countX++;
            else if (board[i][j] == 'o') countO++;
            else if (board[i][j] == '-') countEmpty++;
        }
    }
    
    bool xWins = checkWin(board, 'x');
    bool oWins = checkWin(board, 'o');
    
    // Check for invalid states
    // 1. Both players can't win simultaneously
    if (xWins && oWins) {
        cout << "invalid" << endl;
        return 0;
    }
    
    // 2. X goes first, so countX should be equal to countO or countX = countO + 1
    if (countX != countO && countX != countO + 1) {
        cout << "invalid" << endl;
        return 0;
    }
    
    // 3. If O wins, then countX should equal countO (O played last)
    if (oWins && countX != countO) {
        cout << "invalid" << endl;
        return 0;
    }
    
    // 4. If X wins, then countX should be countO + 1 (X played last)
    if (xWins && countX != countO + 1) {
        cout << "invalid" << endl;
        return 0;
    }
    
    // Determine the result
    if (xWins) {
        cout << "win" << endl;
    } else if (oWins) {
        cout << "lose" << endl;
    } else if (countEmpty == 0) {
        cout << "tie" << endl;
    } else {
        cout << "ongoing" << endl;
    }
    
    return 0;
}
