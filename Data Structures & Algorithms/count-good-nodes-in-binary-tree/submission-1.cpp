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
    int goodNodes(TreeNode* root) {
        int good = 0;
        vector<pair<TreeNode*, int>> stack_ {{root, root->val}};

        while(!stack_.empty()) {
            auto [current, max_val] = stack_.back();
            stack_.pop_back();

            if (current->val >= max_val) {
                ++good;
                max_val = current->val;
            }

            if (current->left != nullptr) {
                stack_.push_back({current->left, max_val});
            }

            if (current->right != nullptr) {
                stack_.push_back({current->right, max_val});
            }
        }



        return good;
    }
};
