class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>atleast2;
        for (int i:nums)
        {
            atleast2[i]++;
        }

       
             for (const auto& kv : atleast2) {
            if (kv.second >= 2) {
                return true;
            }
        }



        return false;
    }
};
