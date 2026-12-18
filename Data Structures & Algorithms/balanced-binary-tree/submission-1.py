# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isBalanced(self, root: Optional[TreeNode]) -> bool:
        self.maxDiff = 0

        def dfs(node):
            if node is None or self.maxDiff > 1:
                return 0

            leftHeight = dfs(node.left)
            rightHeight = dfs(node.right)
            
            self.maxDiff = max(self.maxDiff, abs(rightHeight - leftHeight))

            return 1 + max(rightHeight, leftHeight)
            
        dfs(root)

        return self.maxDiff < 2

        