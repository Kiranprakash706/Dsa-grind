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
int   helper(TreeNode* root){
    if(!root){
        return 0;
    }
 int  leftii=helper(root->left);
  int righti=helper(root->right);
  if(abs(leftii-righti)>1){
    return -1;
  }
  else if(leftii==-1 || righti==-1){
    return -1;
  }
  else{
    return max(leftii, righti)+1;
  }

}
    bool isBalanced(TreeNode* root) {
        if(!root){
            return true;
        }
        return (helper(root)!=-1);
    }
};