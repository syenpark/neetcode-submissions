# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
from collections import deque

class Solution:
    def rightSideView(self, root: Optional[TreeNode]) -> List[int]:
        answer = []

        if root is None:
            return answer

        queue = deque([root])

        while queue:
            size = len(queue)
            
            for i in range(size):
                current = queue.popleft()

                if i == size -1:
                    answer.append(current.val)

                if current.left is not None:
                    queue.append(current.left)
                
                if current.right is not None:
                    queue.append(current.right)

        return answer