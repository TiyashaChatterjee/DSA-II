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
    vector<int>ans;
    vector<int> support(TreeNode* root, int level){
        if(!root){
            return {};
        }
        if(ans.size()==level){
            ans.push_back(root->val);
        }
        support(root->right, level+1);
        support(root->left, level+1);
        return ans;
    }
    vector<int> rightSideView(TreeNode* root) {
        support(root, 0);
        return ans;
    }
};
