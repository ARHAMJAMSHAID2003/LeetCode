class Solution {
public:
    bool isHappy(int n) {
        int sum;
        int rem;
        unordered_set<int>seen;

        if (n==1 ||n==7)
        {
            return true;
        }
        
        
        while(n!=1 && seen.find(n)==seen.end())

        {
            seen.insert(n);
            sum=0;
            while(n>0)
           {
           
            rem=n%10;
            sum=sum+(rem*rem);
             n=n/10;
           }
           n=sum;

        }

        if(n==1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

};
