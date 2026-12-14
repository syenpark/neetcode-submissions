# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
from collections import deque
class Solution:
    def maxDepth(self, root: Optional[TreeNode]) -> int:
        if root == None:
            return 0

        queue = deque([root])
        count = 0

        while queue:
            count += 1
            level = len(queue)

            for _ in range(level):
                current = queue.popleft()

                for child in [current.left, current.right]:
                    if child != None:
                        queue.append(child)
        
        return count