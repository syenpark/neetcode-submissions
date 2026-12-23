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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> traverse;

        if (root == nullptr) return traverse;

        deque<TreeNode*> queue_ {root};

        while(!queue_.empty()) {
            int size = static_cast<int>(queue_.size());
            vector<int> current_level;
            current_level.reserve(size);

            for (int i = 0 ; i < size ; ++i) {
                TreeNode* current = queue_.front();
                queue_.pop_front();
            
                current_level.push_back(current->val);

                if (current->left != nullptr) {
                    queue_.push_back(current->left);
                }

                if (current->right != nullptr) {
                    queue_.push_back(current->right);
                }
            }
            traverse.push_back(move(current_level));
        }

        return traverse;
    }
};
