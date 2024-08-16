class Solution:
    def isUgly(self, n: int) -> bool:
        if n == 0:
            return False
        elif n == 1:
            return True    
        elif n % 5 == 0 or n % 2 == 0 or n % 3 == 0:
            # Check if it's only divisible by 2, 3, or 5 and nothing else
            while n % 2 == 0:
                n //= 2
            while n % 3 == 0:
                n //= 3
            while n % 5 == 0:
                n //= 5
            # If after removing all 2s, 3s, and 5s, n becomes True (which is 1 in Python), it's ugly
            return n == True
        return False

