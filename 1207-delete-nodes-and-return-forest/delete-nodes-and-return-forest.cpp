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
void delete_node(TreeNode*& root, vector<TreeNode*>&ans, unordered_map<int , int>&mapp){
    if(!root){
        return;
    }
    delete_node(root->left, ans, mapp);
    delete_node(root->right,ans, mapp);
    if(mapp.count(root->val)){
        if(root->left){
            ans.push_back(root->left);
            
        }
        if(root->right){
            ans.push_back(root->right);
        }
        mapp.erase(root->val);
            delete(root);
            root=NULL;
            
        
    }
    else{
        return;
    }
}
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        if(!root){
            return {};
        }
        unordered_map<int,int>mapp;
        for(int i=0;i<to_delete.size();i++){
            mapp[to_delete[i]]=i;
        }
        vector<TreeNode*>ans;
        delete_node(root, ans,mapp);
        if(root){
            ans.push_back(root);
        }
        return ans;

    }
};