#include <iostream>
#include <vector>
#include <queue>
#include <stack>

using namespace std;

class IslandCounter {
private:
    vector<vector<int>> grid;
    int rows, cols;
    
    // Directions: up, down, left, right, and 4 diagonals
    vector<pair<int, int>> directions = {
        {-1, 0}, {1, 0}, {0, -1}, {0, 1},
        {-1, -1}, {-1, 1}, {1, -1}, {1, 1}
    };
    
    bool isValid(int x, int y) {
        return (x >= 0 && x < rows && y >= 0 && y < cols);
    }
    
public:
    IslandCounter(const vector<vector<int>>& inputGrid) {
        grid = inputGrid;
        rows = grid.size();
        if (rows > 0) cols = grid[0].size();
        else cols = 0;
    }
    
    // DFS using recursion
    void dfsRecursive(int x, int y, vector<vector<bool>>& visited) {
        visited[x][y] = true;
        
        for (auto& dir : directions) {
            int newX = x + dir.first;
            int newY = y + dir.second;
            
            if (isValid(newX, newY) && grid[newX][newY] == 1 && !visited[newX][newY]) {
                dfsRecursive(newX, newY, visited);
            }
        }
    }
    
    // DFS using stack (iterative)
    void dfsIterative(int startX, int startY, vector<vector<bool>>& visited) {
        stack<pair<int, int>> st;
        st.push(make_pair(startX, startY));
        visited[startX][startY] = true;
        
        while (!st.empty()) {
            pair<int, int> current = st.top();
            st.pop();
            int x = current.first;
            int y = current.second;
            
            for (auto& dir : directions) {
                int newX = x + dir.first;
                int newY = y + dir.second;
                
                if (isValid(newX, newY) && grid[newX][newY] == 1 && !visited[newX][newY]) {
                    visited[newX][newY] = true;
                    st.push(make_pair(newX, newY));
                }
            }
        }
    }
    
    // BFS using queue
    void bfs(int startX, int startY, vector<vector<bool>>& visited) {
        queue<pair<int, int>> q;
        q.push(make_pair(startX, startY));
        visited[startX][startY] = true;
        
        while (!q.empty()) {
            pair<int, int> current = q.front();
            q.pop();
            int x = current.first;
            int y = current.second;
            
            for (auto& dir : directions) {
                int newX = x + dir.first;
                int newY = y + dir.second;
                
                if (isValid(newX, newY) && grid[newX][newY] == 1 && !visited[newX][newY]) {
                    visited[newX][newY] = true;
                    q.push(make_pair(newX, newY));
                }
            }
        }
    }
    
    // Count islands using DFS (recursive)
    int countIslandsDFSRecursive() {
        if (rows == 0 || cols == 0) return 0;
        
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        int islandCount = 0;
        
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    dfsRecursive(i, j, visited);
                    islandCount++;
                }
            }
        }
        
        return islandCount;
    }
    
    // Count islands using DFS (iterative)
    int countIslandsDFSIterative() {
        if (rows == 0 || cols == 0) return 0;
        
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        int islandCount = 0;
        
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    dfsIterative(i, j, visited);
                    islandCount++;
                }
            }
        }
        
        return islandCount;
    }
    
    // Count islands using BFS
    int countIslandsBFS() {
        if (rows == 0 || cols == 0) return 0;
        
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));
        int islandCount = 0;
        
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    bfs(i, j, visited);
                    islandCount++;
                }
            }
        }
        
        return islandCount;
    }
    
    // Display the grid
    void displayGrid() {
        cout << "Grid:" << endl;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1) {
                    cout << "█ "; // Land
                } else {
                    cout << "~ "; // Water
                }
            }
            cout << endl;
        }
    }
    
    // Get grid dimensions
    pair<int, int> getDimensions() {
        return make_pair(rows, cols);
    }
};

// Function to create sample test grids
vector<vector<vector<int>>> createTestGrids() {
    return {
        // Grid 1: Simple 4x5 grid
        {
            {1, 1, 0, 0, 0},
            {1, 1, 0, 0, 1},
            {0, 0, 1, 0, 0},
            {0, 0, 0, 1, 1}
        },
        
        // Grid 2: Single island
        {
            {1, 1, 1},
            {1, 1, 1},
            {1, 1, 1}
        },
        
        // Grid 3: No islands
        {
            {0, 0, 0},
            {0, 0, 0},
            {0, 0, 0}
        },
        
        // Grid 4: Diagonal islands
        {
            {1, 0, 0, 0, 1},
            {0, 1, 0, 1, 0},
            {0, 0, 1, 0, 0},
            {0, 1, 0, 1, 0},
            {1, 0, 0, 0, 1}
        },
        
        // Grid 5: Complex pattern
        {
            {1, 0, 1, 0, 1},
            {0, 1, 0, 1, 0},
            {1, 0, 1, 0, 1},
            {0, 1, 0, 1, 0},
            {1, 0, 1, 0, 1}
        }
    };
}

void runIslandCounter() {
    cout << "=== ISLAND COUNTER USING BFS AND DFS ===" << endl;
    cout << "█ = Land, ~ = Water" << endl << endl;
    
    auto testGrids = createTestGrids();
    
    for (int gridNum = 0; gridNum < testGrids.size(); gridNum++) {
        cout << "=== TEST GRID " << (gridNum + 1) << " ===" << endl;
        
        IslandCounter counter(testGrids[gridNum]);
        counter.displayGrid();
        
        pair<int, int> dim = counter.getDimensions();
        cout << "Dimensions: " << dim.first << "x" << dim.second << endl;
        
        int islandsDFSRec = counter.countIslandsDFSRecursive();
        int islandsDFSIter = counter.countIslandsDFSIterative();
        int islandsBFS = counter.countIslandsBFS();
        
        cout << "Islands count:" << endl;
        cout << "- DFS Recursive: " << islandsDFSRec << endl;
        cout << "- DFS Iterative: " << islandsDFSIter << endl;
        cout << "- BFS: " << islandsBFS << endl;
        
        cout << endl << "---" << endl << endl;
    }
}

void interactiveMode() {
    cout << "=== INTERACTIVE ISLAND COUNTER ===" << endl;
    
    int rows, cols;
    cout << "Enter grid dimensions (rows columns): ";
    cin >> rows >> cols;
    
    vector<vector<int>> grid(rows, vector<int>(cols));
    
    cout << "Enter grid (1 for land, 0 for water):" << endl;
    for (int i = 0; i < rows; i++) {
        cout << "Row " << (i + 1) << ": ";
        for (int j = 0; j < cols; j++) {
            cin >> grid[i][j];
        }
    }
    
    IslandCounter counter(grid);
    
    cout << endl << "Your grid:" << endl;
    counter.displayGrid();
    
    int choice;
    cout << endl << "Choose algorithm:" << endl;
    cout << "1. DFS Recursive" << endl;
    cout << "2. DFS Iterative" << endl;
    cout << "3. BFS" << endl;
    cout << "4. All Algorithms" << endl;
    cout << "Enter choice (1-4): ";
    cin >> choice;
    
    cout << endl;
    switch (choice) {
        case 1:
            cout << "Islands (DFS Recursive): " << counter.countIslandsDFSRecursive() << endl;
            break;
        case 2:
            cout << "Islands (DFS Iterative): " << counter.countIslandsDFSIterative() << endl;
            break;
        case 3:
            cout << "Islands (BFS): " << counter.countIslandsBFS() << endl;
            break;
        case 4:
            cout << "Islands count:" << endl;
            cout << "- DFS Recursive: " << counter.countIslandsDFSRecursive() << endl;
            cout << "- DFS Iterative: " << counter.countIslandsDFSIterative() << endl;
            cout << "- BFS: " << counter.countIslandsBFS() << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
}

int main() {
    int choice;
    
    cout << "ISLAND COUNTER - BFS & DFS IMPLEMENTATION" << endl;
    cout << "=========================================" << endl;
    cout << "1. Run Test Cases" << endl;
    cout << "2. Interactive Mode" << endl;
    cout << "Enter choice (1-2): ";
    cin >> choice;
    
    if (choice == 1) {
        runIslandCounter();
    } else if (choice == 2) {
        interactiveMode();
    } else {
        cout << "Invalid choice!" << endl;
    }
    
    return 0;
}
