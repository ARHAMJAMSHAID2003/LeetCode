class Solution:
    def mySqrt(self, x: int) -> int:

        if x==1 or x==2 or x==3:
            return 1
        left=0
        right=x
        while left<=right:
            middle=(left+right)//2
            if middle*middle<=x and (middle+1)*(middle+1)>x:
                return middle
            elif middle*middle>x:
                right=middle-1 
            else:
                left=middle+1

        return right    






        
