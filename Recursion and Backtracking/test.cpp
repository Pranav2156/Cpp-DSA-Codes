#include <iostream>
#include <vector>
#include <string>

using namespace std;

void helper(vector<vector<int>>& matrix, int r, int c, string path, vector<string>& answer) {
    int n = matrix.size();

    // Base Case 1: Boundary conditions, blocked cells (0), or already visited cells (-1)
    if (r < 0 || c < 0 || r >= n || c >= n || matrix[r][c] == 0 || matrix[r][c] == -1) {
        return;
    }

    // Base Case 2: Reached the destination (bottom-right cell)
    if (r == n - 1 && c == n - 1) {
        answer.push_back(path);
        return;
    }

    // Mark the current cell as visited by modifying its state directly in the matrix
    matrix[r][c] = -1;

    // Recursive calls for all 4 allowed directions
    // 1. Down Move
    helper(matrix, r + 1, c, path + "D", answer);

    // 2. Up Move
    helper(matrix, r - 1, c, path + "U", answer);

    // 3. Left Move
    helper(matrix, r, c - 1, path + "L", answer);

    // 4. Right Move
    helper(matrix, r, c + 1, path + "R", answer);

    // Backtracking Step: Revert the cell back to its original open state for alternative paths
    matrix[r][c] = 1;
}

vector<string> findPath(vector<vector<int>>& matrix) {
    vector<string> answer;
    string path = "";
    
    // Check if the grid is empty, or if the start/end cells are blocked
    if (matrix.empty() || matrix[0][0] == 0 || matrix[matrix.size() - 1][matrix.size() - 1] == 0) {
        return answer;
    }
    
    helper(matrix, 0, 0, path, answer);
    return answer;
}

int main() {
    // Example 4x4 matrix representation
    vector<vector<int>> matrix = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    vector<string> paths = findPath(matrix);

    if (paths.empty()) {
        cout << "No valid path exists." << endl;
    } else {
        for (const string& p : paths) {
            cout << p << " ";
        }
        cout << endl;
    }

    return 0;
}