/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        vector<int> nums;
        inorderTraversal(nums, root);  // Perform in-order traversal
        
        return nums[k - 1];  // Return the k-th smallest element (1-based index, so return nums[k-1])
    }

    void inorderTraversal(vector<int>& nums, TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        inorderTraversal(nums, root->left);  // Traverse left subtree
        nums.push_back(root->val);  // Store the value in nums
        inorderTraversal(nums, root->right);  // Traverse right subtree
    }
};

