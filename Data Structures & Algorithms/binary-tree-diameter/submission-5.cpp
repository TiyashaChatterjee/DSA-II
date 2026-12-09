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
// int maxi = 0;
    int result(TreeNode* root, int& maxi) {
        if(!root){
            return 0;
        }
        int lh = result(root->left, maxi);
        int rh = result(root->right, maxi);
        maxi = max(maxi, lh+rh);//result
        return 1+max(lh,rh);//height
    }
    int diameterOfBinaryTree(TreeNode* root){
        int maxi = 0;
        result(root, maxi);
        return maxi;
    }
};
