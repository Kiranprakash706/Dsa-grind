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
int maxval=INT_MIN;
int helper(TreeNode* root){
    if(!root){return 0;}
     
     int leftii=helper(root->left);
     int righti=helper(root->right);
     int temp=max(leftii, righti)+root->val;
        int sum=leftii+righti+root->val;
        int sum_next=max(sum, max(temp, root->val));
        maxval=max(maxval, sum_next);
        return max(temp, root->val);

}
    int maxPathSum(TreeNode* root) {
       if(!root){
        return 0;
       } 
       int ans=helper(root);
       return maxval;

    }
};