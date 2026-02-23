#include <iostream>
using namespace std;
/*
APPROACH:
- We use backtracking to solve the M-coloring problem
- Start from vertex 0 and try all colors from 1 to m
- For each vertex, check if the current color is safe (no adjacent vertex has same color)
- If safe, assign the color and recursively move to next vertex
- If all vertices are colored successfully, return true
- If coloring leads to conflict, backtrack and try next color
- The solution uses DFS with pruning to avoid invalid paths
*/
bool isSafe(int node, int color[], bool graph[101][101], int n, int col) {
    for(int k = 0; k < n; k++) {
        if(k != node && graph[k][node] == 1 && color[k] == col) {
            return false;
        }
    }
    return true;
}

bool solve(int node, int color[], int m, int N, bool graph[101][101]) {
    if(node == N) {
        return true;
    }
    
    for(int i = 1; i <= m; i++) {
        if(isSafe(node, color, graph, N, i)) {
            color[node] = i;
            if(solve(node + 1, color, m, N, graph)) return true;
            color[node] = 0;
        }
    }
    return false;
}

bool graphColoring(bool graph[101][101], int m, int N) {
    int color[N] = {0};
    if(solve(0, color, m, N, graph)) return true;
    return false;
}

// Driver Code
int main() {
    // Example usage
    bool graph[101][101] = {false};
    int N = 4, m = 3;
    
    // Create sample graph
    graph[0][1] = graph[1][0] = true;
    graph[1][2] = graph[2][1] = true;
    graph[2][3] = graph[3][2] = true;
    graph[3][0] = graph[0][3] = true;
    
    if(graphColoring(graph, m, N)) {
        cout << "Graph can be colored with " << m << " colors" << endl;
    } else {
        cout << "Graph cannot be colored with " << m << " colors" << endl;
    }
    
    return 0;
}
