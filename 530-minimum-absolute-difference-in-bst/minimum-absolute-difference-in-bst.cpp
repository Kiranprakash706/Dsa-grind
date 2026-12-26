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
int ans=INT_MAX;
int last_node=-1;
void helper(TreeNode* root){
    if(!root){
        return;
    }
   
    helper(root->left);
    if(last_node!=-1){ ans=min(ans, abs(last_node-root->val));}
    last_node=root->val;
   
    helper(root->right);
   

}
    int getMinimumDifference(TreeNode* root) {
        helper(root);
        return ans;
    }
};