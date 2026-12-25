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
TreeNode* helper(vector<int>&preorder, int pre_start, int pre_end, vector<int>&postorder, int post_start, int post_end, unordered_map<int, int>&mapp){
    if(pre_start>pre_end|| post_start>post_end){
        return NULL;
    }
    
    TreeNode* root=new TreeNode(preorder[pre_start]);
    if(pre_start==pre_end){
        return root;
    }
    int root_pos=mapp[preorder[pre_start+1]];
    int left_size=root_pos-post_start+1;
    root->left=helper(preorder, pre_start+1, pre_start+left_size, postorder, post_start,root_pos, mapp);
    root->right=helper(preorder, pre_start+left_size+1,pre_end, postorder,post_start+left_size,post_end-1, mapp);
    return root;
}
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        if(preorder.size()!=postorder.size()){
            return NULL;
        }
        unordered_map<int, int>mapp;
        for(int i=0;i<preorder.size();i++){
            mapp[postorder[i]]=i;
        }
        return helper(preorder, 0,preorder.size()-1, postorder, 0, postorder.size()-1, mapp);


    }
};