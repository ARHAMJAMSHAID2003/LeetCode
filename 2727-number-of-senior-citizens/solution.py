class Solution:
    def countSeniors(self, details: List[str]) -> int:
        result=""
        count=0

        for i in range(len(details)):
            for j in range(11,13):
                result=result+details[i][j]


            value=int(result)

            if value>60:
                count=count+1
            result=""    

        
                    

        return count               

                



          

          
        
