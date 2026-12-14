/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
private:
    int dfs(TreeNode* node, int level) {
        if (node == nullptr) {
            return level;
        }

        int level1 = dfs(node->left, level + 1);
        int level2 = dfs(node->right, level + 1);

        return max(level1, level2);
    }

public:
    int maxDepth(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        return dfs(root, 0);
    }
};
