from typing import List

class Solution:
    def canJump(self, nums: List[int]) -> bool:
        max_reach = 0  # This variable keeps track of the farthest index we can reach
        
        for i in range(len(nums)):
            if i > max_reach:  # If the current index is beyond the max reach, return False
                return False
            max_reach = max(max_reach, i + nums[i])  # Update the max reach
            
            if max_reach >= len(nums) - 1:  # If we can reach or exceed the last index, return True
                return True
        
        return False

