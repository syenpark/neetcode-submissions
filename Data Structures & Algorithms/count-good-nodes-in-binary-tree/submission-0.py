# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def goodNodes(self, root: TreeNode) -> int:
        good = 0
        stack = [(root, root.val)]

        while stack:
            current, max_val = stack.pop()

            if current.val >= max_val:
                max_val = current.val
                good +=1

            if current.left is not None:
                stack.append((current.left, max_val))
            if current.right is not None:
                stack.append((current.right, max_val)) 

        return good