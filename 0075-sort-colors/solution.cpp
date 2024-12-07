class Solution {
public:
    void sortColors(vector<int>& nums) {
        quickSort(nums, 0, nums.size() - 1);
    }

    // Function to implement partitioning and quicksort
    int partition(vector<int>& nums, int low, int high) {
        int pivot = nums[low];  // Pivot is the first element
        int i = low + 1;        // i is for smaller elements
        int j = high;           // j is for larger elements
        
        while (true) {
            // Move i to the right as long as nums[i] <= pivot
            while (i <= high && nums[i] <= pivot) {
                i++;
            }
            
            // Move j to the left as long as nums[j] > pivot
            while (nums[j] > pivot && j >= low) {
                j--;
            }
            
            if (i >= j) {
                // Once i and j cross, we found the correct spot for pivot
                break;
            } else {
                // Swap nums[i] and nums[j]
                swap(nums[i], nums[j]);
            }
        }

        // Place the pivot in its correct position
        swap(nums[low], nums[j]);
        return j;
    }

    // Function to recursively apply quicksort
    void quickSort(vector<int>& nums, int low, int high) {
        if (low < high) {
            // Get the pivot index after partitioning
            int pivotIndex = partition(nums, low, high);

            // Recursively sort the left and right subarrays
            quickSort(nums, low, pivotIndex - 1);
            quickSort(nums, pivotIndex + 1, high);
        }
    }
};

