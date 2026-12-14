# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def maxDepth(self, root: Optional[TreeNode]) -> int:
        if root == None:
            return 0

        def dfs(node, level):
            if node == None:
                return level
            
            level1 = dfs(node.left, level + 1)
            level2 = dfs(node.right, level + 1)
            
            return max(level1, level2)

        return dfs(root, 0)