#include <vector>
#include <unordered_map>

class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> visited; // Corrected spelling
        
        for (int i = 0; i < nums.size(); i++) {
            int value = nums[i];
            
            // Check if value has been seen before
            if (visited.find(value) != visited.end()) {
                // Check if the distance between the current index and the previous index is within k
                if (i - visited[value] <= k) {
                    return true;
                }
            }
            
            // Update the index of the current value
            visited[value] = i;
        }
        
        return false; // Return false if no such pair is found
    }
};

