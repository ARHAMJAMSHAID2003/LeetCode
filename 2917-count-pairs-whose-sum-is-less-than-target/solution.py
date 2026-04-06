class Solution(object):
    def countPairs(self, nums, target):
        nums.sort()
        i, j = 0, len(nums) - 1
        count = 0

        while i < j:
            if nums[i] + nums[j] < target:
                count += (j - i)
                i += 1
            else:
                j -= 1

        return count
