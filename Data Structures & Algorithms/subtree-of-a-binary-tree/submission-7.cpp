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
    bool dfs(TreeNode* root, TreeNode* subRoot) {
        if (root == nullptr && subRoot == nullptr) {
            return true;
        } else if (root == nullptr || subRoot == nullptr) {
            return false;
        }

        return (root->val == subRoot->val) && dfs(root->left, subRoot->left) && dfs(root->right, subRoot->right);
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (root == nullptr) {
            return false;
        } else if (subRoot==nullptr) {
            return true;
        }

        vector<TreeNode*> stack_ {root};

        while(!stack_.empty()) {
            TreeNode* current = stack_.back();
            stack_.pop_back();
            
            if ((current->val == subRoot->val) && dfs(current, subRoot)) {
                return true;
            }

            if (current->left != nullptr) {
                stack_.push_back(current->left);
            }

            if (current->right != nullptr) {
                stack_.push_back(current->right);
            }
        }

        return false;
    }
};
