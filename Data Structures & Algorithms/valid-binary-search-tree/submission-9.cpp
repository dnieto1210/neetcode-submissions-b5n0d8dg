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
    void inorder(TreeNode* node) {
        if(!node){
            return;
        }
        inorder(node->left);
        order.push_back(node->val);
        inorder(node->right);
        return;
    }
    bool isValidBST(TreeNode* root) {
        if(!root) {
            return true;
        }

        inorder(root);
        for(int i = 0; i < order.size(); ++i) {
            int curr = order[i];
            if(i != 0 && curr <= order[i-1]) {
                return false;
            }
        }
        return true;
    }
private:
    vector<int> order;
};
