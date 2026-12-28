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
public:
    int kthSmallest(TreeNode* root, int k) {
        vector<TreeNode*> stack_;
        TreeNode* node = root;
        int count = 0;

        while (!stack_.empty() || node != nullptr) {
            while (node != nullptr) {
                stack_.push_back(node);
                node = node->left;
            }

            node = stack_.back();
            stack_.pop_back();
            ++count;

            if (count == k) return node->val;

            node = node->right;
        }
        return -1;
    }
};
