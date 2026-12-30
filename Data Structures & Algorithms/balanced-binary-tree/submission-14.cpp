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
    int height(TreeNode* node) {
        if(!node) {
            return -1;
        }

        return 1 + max(height(node->left), height(node->right));
    }

    bool dfs(TreeNode* node) {
        if(!node) {
            return true;
        }

        bool l = dfs(node->left);
        bool r = dfs(node->right);

        if(!l || !r) {
            res = false;
        }

        int lh = height(node->left);
        int rh = height(node->right);

        if(abs(lh - rh) > 1) {
            res = false;
            return false;
        } else {
            return true;
        }

    }
    bool isBalanced(TreeNode* root) {
        if(!root) {
            return true;
        }

        dfs(root);
        return res;
        
    }
private:
    bool res = true;
};
