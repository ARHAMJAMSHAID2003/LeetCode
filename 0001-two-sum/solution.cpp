class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
int val;
vector<int>positions;
int len=nums.size();

        for(int i=0;i<len;i++)
        {
            for(int j=i+1;j<len;j++)
            {
                if(nums[i]+nums[j]==target)
                {
                    positions.push_back(i);
                    positions.push_back(j);
                

                }
                
            }
        }
        
        return positions;
        
    }
};
