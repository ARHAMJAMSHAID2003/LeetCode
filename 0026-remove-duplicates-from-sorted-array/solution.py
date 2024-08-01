class Solution:
    def removeDuplicates(self, nums):
        withoutduplicates = []
        for num in nums:
            if num not in withoutduplicates:
                withoutduplicates.append(num)

        length = len(withoutduplicates)
        for i in range(length):
            nums[i]=withoutduplicates[i]

        # Modify the original list nums in place
        
        return length

