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
 vector<string>ans;
 void helper(TreeNode* root, string res){
    if(!root){
        return;
    }
    if(!root->left && !root->right){
        string temp=to_string(root->val);
        res=res+'-'+'>'+temp;
        ans.push_back(res);
        return;
    }
    string temp=to_string(root->val);
    res=res+'-'+'>'+temp;
    helper(root->right, res);
    helper(root->left, res);
 }
    vector<string> binaryTreePaths(TreeNode* root) {
        if(!root){
            return ans;
        }
       string res="";
       res=to_string(root->val);
       if(!root->left && !root->right){
        ans.push_back(res);
        return ans;
       }
       helper(root->right, res);
       helper(root->left, res);
       return ans;
        
    }
};