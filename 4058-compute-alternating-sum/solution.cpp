class Solution {
public:
    int alternatingSum(vector<int>& nums) {

        //edgecase

        if(nums.size()==1)
        {
            return nums[0];
            
        }
        int sumodd=0;
        int sumeven=0;
        int totalsum=0;

        for(int i=0;i<nums.size();i++)
        {
            if(i%2==0)
            {
                sumeven=sumeven+nums[i];
            }
            else
            {
                sumodd=sumodd-nums[i];
            }

        }

        totalsum=sumodd+sumeven;
        return totalsum;


        
    }
};
