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
    void dfs(TreeNode* node, int maxVal) {
        if(!node) {
            return;
        }

        if(node->val >= maxVal) {
            ++count;
        }

        int check = max(maxVal, node->val);
        dfs(node->left, check);
        dfs(node->right, check);
        return;
    }
    int goodNodes(TreeNode* root) {
        if(!root) {
            return 0;
        }
        count = 0;
        dfs(root, INT_MIN);
        return count;
        
    }
private:
    int count;
};
