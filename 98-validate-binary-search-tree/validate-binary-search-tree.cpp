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
bool helper(TreeNode* root,long long  lb, long long  hb){
    if(!root){
        return true;

    }
    if(root->val<hb && root->val>lb){
        bool lefti=helper(root->left, lb, root->val);
        bool righti=helper(root->right, root->val, hb);
        return lefti&&righti;
    }
    else {
        return false;
    }
}
    bool isValidBST(TreeNode* root) {
        if(!root){
            return true;
        }
        long long  lb=LLONG_MIN;
        long long  up=LLONG_MAX;
        return helper(root, lb, up);
    }
};