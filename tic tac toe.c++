#include <iostream>
using namespace std;

char board[3][3] = {{'1','2','3'},
                    {'4','5','6'},
                    {'7','8','9'}};

char current_marker;
int current_player;

// Function prototypes
void drawBoard();
bool placeMarker(int slot);
int checkWinner();
void swapPlayerAndMarker();

int main() {
    cout << "===== TIC TAC TOE =====\n";

    // Player 1 chooses marker
    char marker_p1;
    do {
        cout << "Player 1, choose your marker (X or O): ";
        cin >> marker_p1;
        marker_p1 = toupper(marker_p1);
        if (marker_p1 != 'X' && marker_p1 != 'O')
            cout << "❌ Invalid marker! Please choose X or O.\n";
    } while (marker_p1 != 'X' && marker_p1 != 'O');

    char marker_p2 = (marker_p1 == 'X') ? 'O' : 'X';

    current_marker = marker_p1;
    current_player = 1;

    drawBoard();

    int player_won = 0;

    for (int i = 0; i < 9; i++) {
        cout << "Player " << current_player << " (" << current_marker << "), choose your slot: ";
        int slot;
        cin >> slot;

        if (slot < 1 || slot > 9) {
            cout << "❌ Invalid slot! Try again.\n";
            i--;
            continue;
        }

        if (!placeMarker(slot)) {
            cout << "❌ Slot already taken! Try again.\n";
            i--;
            continue;
        }

        drawBoard();

        player_won = checkWinner();
        if (player_won != 0) break;

        swapPlayerAndMarker();
    }

    if (player_won == 0)
        cout << "😐 It's a Draw!\n";
    else
        cout << "🎉 Player " << player_won << " wins! 🎉\n";

    cout << "\nThank you for playing Tic Tac Toe!\n";
    cout << "Designed by MR.Minki 🎮\n";
    cout << "Contact: 7671****35\n";

    return 0;
}

// Draw the board
void drawBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << " \n";
        if (i < 2) cout << "---|---|---\n";
    }
    cout << "\n";
}

// Place marker on board
bool placeMarker(int slot) {
    int row = (slot - 1) / 3;
    int col = (slot - 1) % 3;

    if (board[row][col] != 'X' && board[row][col] != 'O') {
        board[row][col] = current_marker;
        return true;
    }
    return false;
}

// Check winner
int checkWinner() {
    // Rows and Columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return current_player;
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return current_player;
    }

    // Diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return current_player;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return current_player;

    return 0; // No winner yet
}

// Swap player turn
void swapPlayerAndMarker() {
    current_marker = (current_marker == 'X') ? 'O' : 'X';
    current_player = (current_player == 1) ? 2 : 1;
}
