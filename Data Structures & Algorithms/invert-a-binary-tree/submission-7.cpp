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
    void _swap(TreeNode*& left, TreeNode*& right) {
        TreeNode* temp = left;

        left = right;
        right = temp;
    }

    void dfs(TreeNode* node) {
        if (node == nullptr) {
            return;
        }
        _swap(node->left, node->right);

        dfs(node->left);
        dfs(node->right);
    }

public:
    TreeNode* invertTree(TreeNode* root) {
        dfs(root);

        return root;
    }
};
