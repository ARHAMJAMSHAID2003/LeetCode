class Solution(object):
    def countPartitions(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        
        partition=0
        evensum=0
        rightsum=0

        for i in range (0,len(nums)-1):
            evensum=evensum+nums[i]
            
            for j in range (i+1,len(nums)):
             rightsum=rightsum+nums[j]

            if abs(rightsum-evensum)%2==0:
                partition=partition+1
            rightsum=0
        return partition

        
