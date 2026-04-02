# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution(object):
    def inorderTraversal(self, root):
        """
        :type root: Optional[TreeNode]
        :rtype: List[int]
        """
        store=[]
        if root is None:
            return []
       

        store+=self.inorderTraversal(root.left)
        store.append(root.val)
        store+=self.inorderTraversal(root.right)

        return store

