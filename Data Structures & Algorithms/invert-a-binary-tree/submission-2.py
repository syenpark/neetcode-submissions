# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
from collections import deque
class Solution:
    def invertTree(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        if root == None:
            return root

        queue = deque([root])

        while queue:
            current = queue.popleft()

            current.left, current.right = current.right, current.left

            for node in [current.left, current.right]:
                if node != None:
                    queue.append(node)

        return root