# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def invertTree(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        if root == None:
            return root

        stack = [root]
        visited = set()

        while stack:
            current = stack.pop()
            print(current.val)

            if current.val in visited:
                continue

            visited.add(current.val)
            current.left, current.right = current.right, current.left

            for node in [current.left, current.right]:
                if node != None:
                    stack.append(node)

        return root