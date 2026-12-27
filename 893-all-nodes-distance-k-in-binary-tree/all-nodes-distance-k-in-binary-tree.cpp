/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
void helper(TreeNode* root, unordered_map<TreeNode* , TreeNode*> &mapp){
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int sizee=q.size();
        for(int i=0;i<sizee;i++){
            TreeNode* temp=q.front();
            q.pop();
            if(temp->left){
                q.push(temp->left);
                mapp[temp->left]=temp;
            }
            if(temp->right){
                q.push(temp->right);
                mapp[temp->right]=temp;
            }
        }
        
    }
}
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode* , TreeNode*>mapp;
        helper(root,mapp);
        unordered_map<TreeNode*, bool>visited;
        queue<pair<TreeNode*, int>>q;
        q.push({target, k});
        visited[target]=true;
        vector<int>ans;
        while(!q.empty()){
            int sizee=q.size();
            for(int i=0;i<sizee;i++){
            if(q.front().second==0){
                ans.push_back(q.front().first->val);

            }
            if(q.front().first->left && !visited[q.front().first->left]){
                q.push({q.front().first->left, q.front().second-1});
                visited[q.front().first->left]=true;
            }
            if(q.front().first->right && !visited[q.front().first->right]){
                q.push({q.front().first->right, q.front().second-1});
                visited[q.front().first->right]=true;
            }
            if(mapp.count(q.front().first) && !visited[mapp[q.front().first]]){
                q.push({mapp[q.front().first], q.front().second-1});
                visited[mapp[q.front().first]]=true;
            }
            q.pop();
            }
        }
        return ans;

    }
};