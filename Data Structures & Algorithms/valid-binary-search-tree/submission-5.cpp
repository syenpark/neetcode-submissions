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
    struct entity {
        TreeNode* node;
        long long low;
        long long high;
    };

public:
    bool isValidBST(TreeNode* root) {
        if (root == nullptr) return true;

        vector<entity> stack_ {{root, LLONG_MIN, LLONG_MAX}};

        while (!stack_.empty()) {
            auto [current, low, high] = std::move(stack_.back());
            stack_.pop_back();

            if (current->val <= low || current->val >= high) {
                return false;
            }

            if (current->left != nullptr) {
                stack_.push_back({current->left, low, current->val});
            }

            if (current->right != nullptr) {
                stack_.push_back({current->right, current->val, high});
            }
        }

        return true;
    }
};
