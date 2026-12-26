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
string ans="";
void helper(TreeNode* root,string &temp){
    if(!root){
        return ;
    }
    temp+=(char)('a'+root->val);
    if(!root->left && !root->right){
        string tem=temp;
        reverse(tem.begin(), tem.end());
        if(ans=="" || ans>tem){
            ans=tem;
        }
    }
    helper(root->left, temp);
    helper(root->right, temp);
    temp.pop_back();

}
    string smallestFromLeaf(TreeNode* root) {
        if(!root){
            return ans;
        }
        else{
            string path="";
             helper(root, path);
             return ans;
        }
    }
};