# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def kthSmallest(self, root: Optional[TreeNode], k: int) -> int:
        self.counter = 0
        self.answer = -1

        def inorder(node):
            if node is None or self.counter >= k:
                return

            inorder(node.left)

            self.counter += 1
            if self.counter == k:
                self.answer = node.val
                return

            inorder(node.right)

        inorder(root)

        return self.answer