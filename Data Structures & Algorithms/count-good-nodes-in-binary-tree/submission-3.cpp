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
    int cnt=0;
    // TreeNode* maxi;
    void supporting(TreeNode* root, TreeNode* maxi){
        if(!root){
            return;
        }
        if(root->val>=maxi->val){
            cnt++;
            maxi = root;
        }
        supporting(root->left, maxi);
        supporting(root->right, maxi);
    }
    int goodNodes(TreeNode* root) {
        supporting(root, root);
        return cnt;
    }
};
