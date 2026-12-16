# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:   
    def isSubtree(self, root: Optional[TreeNode], subRoot: Optional[TreeNode]) -> bool:
        def dfs(root, subRoot):
            if root is None and subRoot is None:
                return True
            elif root is None or subRoot is None:
                return False

            return root.val == subRoot.val and dfs(root.left, subRoot.left) and dfs(root.right, subRoot.right)

        if root is None and subRoot is None:
            return True
        elif root is None or subRoot is None:
            return False
        
        stack = [root]
        yes = root

        while stack:
            current = stack.pop()

            if current.val == subRoot.val:
                if dfs(current, subRoot):
                    return True
            
            if current.left is not None:
                stack.append(current.left)
            if current.right is not None:
                stack.append(current.right)

        return False