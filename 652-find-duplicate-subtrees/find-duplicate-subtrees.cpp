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
vector<TreeNode*>ans;
unordered_map<string, int>mapp;
string helper(TreeNode* root){
    if(!root){
        return "#";
    }
   string leftii= helper(root->left);
   string rightii=helper(root->right);
    string temp=to_string(root->val);
    temp=temp+',';
    temp+=leftii;
    temp+=',';
    temp+=rightii;
    mapp[temp]++;
    if(mapp[temp]==2){
        ans.push_back(root);
    }
    return temp;
}
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        string v=helper(root);
        return ans;
    }
};