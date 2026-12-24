# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isValidBST(self, root: Optional[TreeNode]) -> bool:
        if root is None:
            return True

        stack = [(root, float("-inf"), float("inf"))]

        while stack:
            current, low, high = stack.pop()

            if not (low < current.val < high):
                return False

            if current.left is not None:
                stack.append((current.left, low, current.val))

            if current.right is not None:
                stack.append((current.right, current.val, high))

        return True