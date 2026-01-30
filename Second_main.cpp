/*Name: Rasika Santosh Thakur
Roll No: 71*/

#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

const int MaxRows = 100;
const int MaxCols = 100;

// Function to display the room with the current position of the cockroach
void displayRoom(char room[MaxRows][MaxCols], int n, int m) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << room[i][j] << ' ';
        }
        cout << '\n';
    }
    cout << '\n';
}

// Function to perform the random walk until all tiles are touched
int simulateRandomWalk(char room[MaxRows][MaxCols], int n, int m) {
    int moves = 0;
    int totalTiles = n * m;
    int touchedTiles = 0;

    // Start the cockroach in the middle of the room
    int currentRow = n / 2;
    int currentCol = m / 2;

    // Mark the starting tile as touched
    room[currentRow][currentCol] = 'X';
    ++touchedTiles;

    // Possible moves: up, down, left, right, and diagonals
    int rowMoves[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int colMoves[] = {-1, 0, 1, -1, 1, -1, 0, 1};

    while (touchedTiles < totalTiles) {
        // Randomly select the next move
        int moveIndex = rand() % 8;
        int newRow = currentRow + rowMoves[moveIndex];
        int newCol = currentCol + colMoves[moveIndex];

        // Check if the new position is within the room boundaries
        if (newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && room[newRow][newCol] != 'X') {
            // Move to the new position
            currentRow = newRow;
            currentCol = newCol;

            // Mark the tile as touched
            room[currentRow][currentCol] = 'X';
            ++touchedTiles;

            // Display the room
            displayRoom(room, n, m);

            // Increment the number of moves
            ++moves;
        }
    }

    return moves;
}

int main() {
    srand(time(0));

    // Define the dimensions of the room
    int n, m;
    cout << "Enter the number of rows in the room: ";
    cin >> n;
    cout << "Enter the number of columns in the room: ";
    cin >> m;

    // Initialize the room with empty tiles
    char room[MaxRows][MaxCols];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            room[i][j] = '.';
        }
    }

    // Simulate the random walk and get the number of moves
    int moves = simulateRandomWalk(room, n, m);

    // Display the final room state
    cout << "Final room state:\n";
    displayRoom(room, n, m);

    cout << "The cockroach took " << moves << " moves to touch every tile.\n";

    return 0;
}

