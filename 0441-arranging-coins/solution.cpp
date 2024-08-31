class Solution {
public:
    int arrangeCoins(int n) {
        long long sum=0;
        int count=0;
        for(int i=1;i<=n;i++)
        {
            sum=sum+i;

            if(sum>n)
            {
                return count;
            }
            count+=1;
        
            


        }

        return count;
        
    }
};
