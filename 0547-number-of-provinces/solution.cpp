class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        vector<bool> visited(isConnected.size(), false); // Track visited nodes
        int count = 0;
        
        for (int i = 0; i < isConnected.size(); i++) {
            if (!visited[i]) { // Start DFS if the node is not visited
                count++; // Found a new province
                dfs(isConnected, visited, i); // Perform DFS
            }
        }
        return count;
    }

    void dfs(vector<vector<int>>& isConnected, vector<bool>& visited, int i) {
        visited[i] = true; // Mark the current node as visited
        
        for (int j = 0; j < isConnected.size(); j++) {
            if (isConnected[i][j] == 1 && !visited[j]) { // Check for connection and unvisited
                dfs(isConnected, visited, j); // Continue DFS
            }
        }
    }
};
