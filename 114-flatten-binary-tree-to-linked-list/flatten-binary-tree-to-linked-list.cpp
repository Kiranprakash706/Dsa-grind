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
void helper(TreeNode* root, TreeNode* &next_node){
    if(!root){
        return;
    }
    helper(root->right, next_node);
    helper(root->left, next_node);
     root->left=NULL;
    root->right=next_node;
    next_node=root;
        
}
    void flatten(TreeNode* root) {
        if(!root){
            return;
        }
        else{
            TreeNode* Next_node=NULL;
            helper(root,Next_node);
        }
    }
};