class Solution:
    def hammingWeight(self, n: int) -> int:
      sumofrem=0
      count=0
      binarynumber=  bin(n)[2:]
      for bit in binarynumber:
        if bit=='1':
            count=count+1 
      return count      
