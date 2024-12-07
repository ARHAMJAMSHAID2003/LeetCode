class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        unordered_set<int> visited;  // Set to keep track of visited rooms
        dfs(rooms, visited, 0);  // Start DFS from room 0
        return visited.size() == rooms.size();  // Check if all rooms have been visited
    }

private:
    void dfs(vector<vector<int>>& rooms, unordered_set<int>& visited, int room) {
        visited.insert(room);  // Mark the current room as visited
        
        // Visit all the rooms unlocked by keys in the current room
        for (int key : rooms[room]) {
            if (visited.find(key) == visited.end()) {  // If the room is not visited
                dfs(rooms, visited, key);  // Recursively visit the room
            }
        }
    }
};

