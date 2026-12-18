# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def diameterOfBinaryTree(self, root: Optional[TreeNode]) -> int:
        self.maxDiameter = 0

        def dfs(node):
            if node is None:
                return 0

            maxLeft = dfs(node.left)
            maxRight = dfs(node.right)

            self.maxDiameter = max(self.maxDiameter, maxLeft + maxRight)

            return 1 + max(maxLeft, maxRight)

        dfs(root)

        return self.maxDiameter