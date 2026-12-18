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
void helperfunc(TreeNode *& root, int low, int high)
{
    if (!root) return;
    if (root->val<low||root->val>high)
    {
        TreeNode * temp=root;
        if (root->right&&!root->left)
        {
           root=root->right;
        //    delete temp;
           temp=nullptr;
           helperfunc(root,low,high);
           return;
        }
        else if (!root->right&&root->left)
        {
           root=root->left;
        //    delete temp;
           temp=nullptr;
           helperfunc(root,low,high);
           return;
        }
        else if (!root->right&&!root->left) 
        {
            // delete temp;
           root=nullptr;

            return;
        }
        else
            {
                if (root->val < low)
                    root = root->right;
                else
                    root = root->left;
                // delete temp;
                helperfunc(root, low, high);
                return;
            }

    }
    helperfunc(root->left,low,high);
    helperfunc(root->right,low,high);
}
    TreeNode* trimBST(TreeNode* root, int low, int high) {
     helperfunc(root,low,high);   
       return root;
    }
};
