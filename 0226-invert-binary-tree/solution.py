# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution(object):
    def invertTree(self, root):
        """
        :type root: Optional[TreeNode]
        :rtype: Optional[TreeNode]
        """ 

    
        if not root:
            return None
      

        curr=root
        
       
        temp1=curr.left
        temp2=curr.right
        curr.right=temp1
        curr.left=temp2
        self.invertTree(curr.left)
        self.invertTree(curr.right)
        

        return root
