

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        return divideAndConquer(nums, 0, nums.size() - 1);
    }
    
private:
    // Find max sum of subarray that crosses the midpoint
    int maxCrossingSum(vector<int>& arr, int left, int mid, int right) {
        // Find max sum starting from mid and going left
        int leftSum = INT_MIN;
        int currentSum = 0;
        for (int i = mid; i >= left; i--) {
            currentSum += arr[i];
            leftSum = max(leftSum, currentSum);
        }
        
        // Find max sum starting from mid+1 and going right
        int rightSum = INT_MIN;
        currentSum = 0;
        for (int i = mid + 1; i <= right; i++) {
            currentSum += arr[i];
            rightSum = max(rightSum, currentSum);
        }
        
        // Return sum of both sides
        return leftSum + rightSum;
    }
    
   
    int divideAndConquer(vector<int>& arr, int left, int right) {
        // only one element
        if (left == right) {
            return arr[left];
        }
        
        // Find middle point
        int mid = left + (right - left) / 2;
        
        // Find maximum of three possibilities:
        // 1. Maximum subarray sum in left half
        int leftMax = divideAndConquer(arr, left, mid);
        
        // 2. Maximum subarray sum in right half
        int rightMax = divideAndConquer(arr, mid + 1, right);
        
        // 3. Maximum subarray sum crossing the midpoint
        int crossMax = maxCrossingSum(arr, left, mid, right);
        
        // Return maximum of all three
        return max({leftMax, rightMax, crossMax});
    }
};
