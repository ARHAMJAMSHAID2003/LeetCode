class Solution:
    def isPalindrome(self, x: int) -> bool:

        originalnumber=x

        reversenumber=0
        while x > 0:
            rem=x%10
            x=x//10
            reversenumber=reversenumber*10+rem


        if reversenumber==originalnumber:
           return True
        else:
           return False    

        
