#include <iostream>
using namespace std;

// Total number of nodes (vertices) in the graph
#define N 5   

// Total number of colors available
#define M 2   

// Adjacency matrix representation of the graph
// 1 means there is an edge between nodes
// 0 means no edge
int graph[N][N] = {
    {0,1,0,0,0},
    {1,0,1,0,0},
    {0,1,0,1,0},
    {0,0,1,0,1},
    {0,0,0,1,0}
};

// Array to store color assigned to each node
// Initially all nodes are uncolored (0)
int color[N] = {0};

// ------------------------------------------------------------
// FUNCTION: isSafe
// PURPOSE: Check whether assigning color 'c' to 'node' is valid
// LOGIC:
//   - Check all adjacent nodes
//   - If any adjacent node already has the same color → NOT SAFE
//   - Otherwise → SAFE
// ------------------------------------------------------------
bool isSafe(int node, int c) {
    for (int i = 0; i < N; i++) {
        // If there is an edge AND same color is already assigned
        if (graph[node][i] == 1 && color[i] == c)
            return false; // conflict found
    }
    return true; // no conflicts
}

// ------------------------------------------------------------
// FUNCTION: solve (Backtracking)
// PURPOSE: Try to assign colors to all nodes recursively
//
// LOGIC:
// 1. If all nodes are colored → solution found
// 2. Try each color for current node
// 3. Check if it's safe
// 4. Assign color
// 5. Move to next node (recursive call)
// 6. If failed → BACKTRACK (remove color and try next)
// ------------------------------------------------------------
bool solve(int node) {

    // Base Case: All nodes are colored successfully
    if (node == N) {
        return true;
    }

    // Try all possible colors for this node
    for (int c = 1; c <= M; c++) {

        // Check if color 'c' can be assigned safely
        if (isSafe(node, c)) {

            // Assign color
            color[node] = c;

            // Recur to assign color for next node
            if (solve(node + 1))
                return true;

            // BACKTRACK:
            // If next node coloring fails, remove this color
            color[node] = 0;
        }
    }

    // If no color can be assigned → return false
    return false;
}

// ------------------------------------------------------------
// FUNCTION: printSolution
// PURPOSE: Display the color assigned to each node
// ------------------------------------------------------------
void printSolution() {
    cout << "Graph Coloring Solution:\n";
    for (int i = 0; i < N; i++) {
        cout << "Node " << i+1 << " -> Color " << color[i] << endl;
    }
}

// ------------------------------------------------------------
// MAIN FUNCTION
// ------------------------------------------------------------
int main() {

    // Start coloring from node 0
    if (solve(0)) {
        printSolution(); // print result if solution exists
    } else {
        cout << "No solution exists" << endl;
    }

    return 0;
}