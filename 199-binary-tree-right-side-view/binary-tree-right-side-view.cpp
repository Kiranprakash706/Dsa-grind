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
unordered_map<int, bool>mapp;
vector<int>ans;
void helper(TreeNode* root, int level){
    if(!root){
        return;
    }
    if(!mapp.count(level)){
        mapp[level]=true;
        ans.push_back(root->val);
    }
    if(root->right){
        helper(root->right, level+1);
    }
    if(root->left){
        helper(root->left, level +1);
    }

}
    vector<int> rightSideView(TreeNode* root) {
        if(!root){
            return {};
        }

         helper(root, 0);
         return ans;
        
    }
};