class Solution:
    def longestPalindrome(self, s: str) -> int:

        frequency_map={}
        count=0
        maxoddval=0

        for char in s:
            if char in frequency_map:
                frequency_map[char]+=1
            else:
                frequency_map[char]=1
        for value in frequency_map.values():
            if value%2==0:
                count=count+value

            else:
                count=count+value-1
                maxoddval = max(maxoddval, value)

        if maxoddval%2!=0:
            count=count+1

        return count    


        
