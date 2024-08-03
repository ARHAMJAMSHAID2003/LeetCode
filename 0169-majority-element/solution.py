from typing import List
from collections import defaultdict

class Solution:
    def majorityElement(self, nums: List[int]) -> int:
        count = defaultdict(int)  # Create a defaultdict to count occurrences
        
        # Count each number in nums
        for num in nums:
            count[num] += 1
        
        # Initialize variables to find the element with the maximum count
        max_count = 0
        majority_element = None
        
        # Iterate over the keys in the count dictionary
        for num in count.keys():
            if count[num] > max_count:
                max_count = count[num]  # Update the maximum count
                majority_element = num  # Update the majority element
        
        return majority_element

