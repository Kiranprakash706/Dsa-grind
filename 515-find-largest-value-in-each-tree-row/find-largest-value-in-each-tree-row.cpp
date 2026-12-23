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
    vector<int> largestValues(TreeNode* root) {
        if(!root){
            return {};
        }
        queue<TreeNode*>q;
        q.push(root);
        vector<int>ans;
        while(!q.empty()){
            int sizee=q.size();
            int maxval=INT_MIN;
            for(int i=0;i<sizee;i++){
                TreeNode* temp=q.front();
                q.pop();
                if(temp->right){
                    q.push(temp->right);

                }
                if(temp->left){
                    q.push(temp->left);
                }
                maxval=max(maxval, temp->val);
            }
            ans.push_back(maxval);
        }
        return ans;

    }
};