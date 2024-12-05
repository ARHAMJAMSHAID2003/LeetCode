class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        vector<int> store;
        buildHeap(nums);
        
       
        for (int i = 0; i < k; i++) {
            
            swap(nums[0], nums[nums.size() - 1]);
            
            
            int largest = nums.back();
            nums.pop_back();
            
           
            store.push_back(largest);
            
           
            sink(nums, 0);
        }
        
        
        int kthLargest = store.back();
        return kthLargest;
    }

   void buildHeap(vector<int>& nums) {
        // Start heapifying from the last non-leaf node
        for (int i = nums.size() / 2 - 1; i >= 0; i--) {
           sink(nums, i);
       }
  }

    void sink(vector<int>& nums, int i) {
        int n = nums.size();
        while (i < n) {
            int largest = i;
            int left = 2 * i + 1;

            int right = 2 * i + 2; 

            
            if (left < n && nums[left] > nums[largest]) {
                largest = left;
            }

            if (right < n && nums[right] > nums[largest]) {
                largest = right;
            }

            
            if (largest != i) {
                swap(nums[i], nums[largest]);
                i = largest;
                sink(nums,i);
            } else {
                break;  
            }
        }
    }
};

