from typing import List

class Solution:
    def findDisappearedNumbers(self, nums: List[int]) -> List[int]:
        # Create a set from the nums list for O(1) lookups
        nums_set = set(nums)
        
        result = []
        
        # Iterate over the range of expected numbers
        for i in range(1, len(nums) + 1):
            if i not in nums_set:  # Check for missing numbers in the set
                result.append(i)

        return result

