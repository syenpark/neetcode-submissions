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
    void swap(TreeNode*& left, TreeNode*& right) {
        TreeNode* temp = left;

        left = right;
        right = temp;
    }

public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) {
            return root;
        }

        vector<TreeNode*> stack_;
        stack_.push_back(root);

        while (!stack_.empty()) {
            TreeNode* current = stack_.back();
            stack_.pop_back();

            swap(current->left, current->right);

            for (TreeNode* node: {current->left, current->right}) {
                if (node != nullptr) {
                    stack_.push_back(node);
                }
            }
        }

        return root;
    }
};
