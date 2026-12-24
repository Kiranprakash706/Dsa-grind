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
TreeNode* helper(vector<int>&inorder, int inn_start, int inn_end, vector<int>&postorder, int post_start, int post_end, unordered_map<int, int>&mapp){
    if(inn_start>inn_end || post_start>post_end ){
        return nullptr;
    }
    TreeNode* root=new TreeNode(postorder[post_end]);
    int curr_pos_root=mapp[postorder[post_end]];
    int left_len=curr_pos_root-inn_start;
    root->left=helper(inorder, inn_start, inn_start+left_len-1, postorder,post_start, post_start+left_len-1, mapp);
    root->right=helper(inorder,curr_pos_root+1, inn_end, postorder, post_start+left_len,post_end-1 , mapp);
    return root;

}
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if(inorder.size()!=postorder.size()){
            return NULL;
        }
        unordered_map<int, int>mapp;
        for(int i=0;i<inorder.size();i++){
            mapp[inorder[i]]=i;
        }
        return helper(inorder, 0, inorder.size()-1,postorder, 0, postorder.size()-1, mapp);
    }
};