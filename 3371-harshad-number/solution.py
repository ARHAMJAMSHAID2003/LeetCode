class Solution(object):
    def sumOfTheDigitsOfHarshadNumber(self, x):
        """
        :type x: int
        :rtype: int
        """
        num=x
        sum=0
        while num>0:
            remainder=num%10
            num=num//10
            sum=sum+remainder
        if x%sum == 0 :
            return sum
        else:
            return -1
        
        
