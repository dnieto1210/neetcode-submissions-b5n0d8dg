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
    bool checkDfs(TreeNode* l1, TreeNode* l2) {
        if(!l1 && l2) {
            return false;
        } else if(l1 && !l2) {
            return false;
        } else if(!l1 && !l2) {
            return true;
        }

        //both nodes are alive
        bool l = checkDfs(l1->left, l2->left);
        bool r = checkDfs(l1->right, l2->right);

        return (l1->val == l2->val) && l && r;

    }

    void dfs(TreeNode* l1, TreeNode* l2) {
        if(!l1) {
            return;
        }


        if(l1->val == l2->val) {
            bool check = checkDfs(l1, l2);
            res = max(check, res);
        }

        dfs(l1->left, l2);
        dfs(l1->right, l2);
        return;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        dfs(root, subRoot);
        return res;
    }
private:
    bool res = false;
};
