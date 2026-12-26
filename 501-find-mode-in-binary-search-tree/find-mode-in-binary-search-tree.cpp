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
vector<int>ans;
int maxfreq=0;
int  cnt=0;
int temp=INT_MIN;
void helper(TreeNode* root){
    if(!root){
        return;
    }
    helper(root->left);
    if(root->val==temp){
        cnt++;
        temp=root->val;
        if(cnt==maxfreq){
            ans.push_back(root->val);
        }
        else if(cnt>maxfreq){
            while(!ans.empty()){
                ans.pop_back();
            }
            ans.push_back(root->val);
            maxfreq=cnt;
            temp=root->val;
        }
    }
    else{
        cnt=1;
        temp=root->val;
        if(cnt==maxfreq){
            ans.push_back(root->val);
        }
        else if(cnt>maxfreq){
            ans.push_back(root->val);
        }
        
    }
    helper(root->right);
}
    vector<int> findMode(TreeNode* root) {
        int cnt=0;
        int temp=root->val;
        helper(root);
        return ans;
    }
};