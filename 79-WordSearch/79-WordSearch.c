// Last updated: 12/31/2026, 3:45:54 PM
//bool exist(char** board, int boardSize, int* boardColSize, char* word) {
    
//}
#include <stdbool.h>
#include <string.h>

// Helper function for backtracking
bool dfs(char** board, int rows, int cols, int r, int c, char* word, int index) {
    // Base case: if the word is completely matched
    if (index == strlen(word)) {
        return true;
    }

    // Check boundaries and if the current cell matches the current character
    if (r < 0 || r >= rows || c < 0 || c >= cols || board[r][c] != word[index]) {
        return false;
    }

    // Temporarily mark the cell as visited
    char temp = board[r][c];
    board[r][c] = '#';

    // Explore all possible directions (up, down, left, right)
    bool found = dfs(board, rows, cols, r + 1, c, word, index + 1) ||
                 dfs(board, rows, cols, r - 1, c, word, index + 1) ||
                 dfs(board, rows, cols, r, c + 1, word, index + 1) ||
                 dfs(board, rows, cols, r, c - 1, word, index + 1);

    // Restore the cell
    board[r][c] = temp;

    return found;
}

// Main function to check if the word exists in the board
bool exist(char** board, int boardSize, int* boardColSize, char* word) {
    int rows = boardSize;
    int cols = *boardColSize;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            // Start backtracking if the first letter matches
            if (dfs(board, rows, cols, r, c, word, 0)) {
                return true;
            }
        }
    }

    return false;
}
