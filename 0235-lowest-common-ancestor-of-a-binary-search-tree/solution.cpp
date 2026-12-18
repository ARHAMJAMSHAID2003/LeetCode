/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
// methods to check if q is a child of p and vice versa if not return a nullptr
    bool isChild(TreeNode *child,TreeNode *parent)
    {
        if (!parent) return false;
       if (child->val<parent->val)
       {
        if (isChild(child,parent->left))
        {
            return true;
        }
       }
       else if(child->val>parent->val)
       {
       if (isChild(child,parent->right))
       {
        return true;
       }
       }
       else 
       {
        return true;
       }
       return false;
    }
 TreeNode *ancestor;
 void checking_ancestor(TreeNode* root, TreeNode* p, TreeNode* q)
 {
    if (!root) return;
      if (p->val>root->val&& q->val<root->val||p->val<root->val&& q->val>root->val)
      {
        ancestor=root;
        return;
      }
       else if (p->val<root->val&& q->val<root->val)
   {
    checking_ancestor(root->left,p,q);
   }
   else if (p->val>root->val&& q->val>root->val)
   {
    checking_ancestor(root->right,p,q);
   }

 }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) 
    {
        if (isChild(q,p)) return p;   
        else if (isChild(p,q)) return q;
        else 
        {
          checking_ancestor(root,p,q);
        }   
        return ancestor;
    }
};
