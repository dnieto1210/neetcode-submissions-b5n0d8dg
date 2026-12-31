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
    void dfs(TreeNode* l1, TreeNode* l2) {
        if(!l1 && l2) {
            res = false;
            return;
        } else if(l1 && !l2) {
            res = false;
            return;
        } else if(!l1 && !l2) {
            return;
        }

        //otherwise both nodes are not null
        if(l1->val != l2->val) {
            res = false;
        }
        dfs(l1->left, l2->left);
        dfs(l1->right, l2->right);
        return;
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        dfs(p, q);
        return res;
    }
private:
    bool res = true;
};
