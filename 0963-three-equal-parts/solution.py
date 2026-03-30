class Solution(object):
    def threeEqualParts(self, arr):
        ones = sum(arr)
        
        # Case 1: no 1s → everything is 0 → valid
        if ones == 0:
            return [0, len(arr) - 1]
        
        # Case 2: not divisible by 3 → impossible
        if ones % 3 != 0:
            return [-1, -1]
        
        k = ones // 3
        
        # Find starting indices of 3 parts
        first = second = third = -1
        count = 0
        
        for i in range(len(arr)):
            if arr[i] == 1:
                count += 1
                if count == 1:
                    first = i
                elif count == k + 1:
                    second = i
                elif count == 2 * k + 1:
                    third = i
        
        # Compare the parts
        length = len(arr) - third
        
        if arr[first:first+length] == arr[second:second+length] == arr[third:]:
            return [first + length - 1, second + length]
        
        return [-1, -1]
