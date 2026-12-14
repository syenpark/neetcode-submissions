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

        stack = [(root, 1)]
        max_count = 0

        while stack:

            current, count = stack.pop()
            max_count = max(max_count, count)

            for child in [current.left, current.right]:
                if child != None:
                    stack.append((child, count + 1))
        
        return max_count