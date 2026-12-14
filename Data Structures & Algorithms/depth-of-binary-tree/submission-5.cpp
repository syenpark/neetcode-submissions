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
    int maxDepth(TreeNode* root) {
        if (root == nullptr) return 0;

        deque<TreeNode*> queue_ {root};
        int level = 0;

        while (!queue_.empty()) {
            int size = static_cast<int> (queue_.size());
            ++level;

            for (int i = 0 ; i < size ; ++i) {
                TreeNode* current = queue_.front();
                queue_.pop_front();

                if (current->left != nullptr) {
                    queue_.push_back(current->left);
                }

                if (current->right != nullptr) {
                    queue_.push_back(current->right);
                }
            }
        }

        return level;
    }
};
