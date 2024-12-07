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
    TreeNode* searchBST(TreeNode* root, int val) {
        // If the root is null, return null (base case)
        if (root == nullptr) {
            return nullptr;
        }

        // If the value is less than the root's value, search in the left subtree
        if (val < root->val) {
            return searchBST(root->left, val);
        } 
        
        // If the value is greater than the root's value, search in the right subtree
        else if (val > root->val) {
            return searchBST(root->right, val);
        }
        
        // If the value is found, return the subtree rooted at the current node
        return root;
    }
};

