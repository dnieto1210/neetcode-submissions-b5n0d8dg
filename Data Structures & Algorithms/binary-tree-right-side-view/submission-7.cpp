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
    vector<int> rightSideView(TreeNode* root) {
        if(!root) {
            return {};
        }

        queue<TreeNode*> myQ;
        myQ.push(root);
        vector<int> res;

        while(!myQ.empty()) {
            int size = myQ.size();
            bool right = false;
            for(int i = 0; i < size; ++i) {
                TreeNode *curr = myQ.front();
                myQ.pop();
                if(!right) {
                    right = true;
                    res.push_back(curr->val);
                }

                if(curr->right) {
                    myQ.push(curr->right);
                }
                if(curr->left) {
                    myQ.push(curr->left);
                }
            }
        }
        return res;
        
    }
};
