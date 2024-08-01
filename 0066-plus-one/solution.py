class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        result=""

        for num in digits:
            result=result+str(num)

        digits=[]
        integerval=int(result)
        plusone=integerval+1
        convert_tostring=str(plusone)

        for char in convert_tostring:

            digits.append(int(char))

        return digits    
           

    


