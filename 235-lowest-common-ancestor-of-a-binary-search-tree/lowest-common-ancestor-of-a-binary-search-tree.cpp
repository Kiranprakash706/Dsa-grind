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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root || !p || !q){
            return NULL;
        }
        if(root->val==p->val){
            return p;
        }
        if(root->val==q->val){
            return q;
        }
        TreeNode* righti=lowestCommonAncestor(root->right, p, q);
        TreeNode* lefti=lowestCommonAncestor(root->left, p, q);
        if(righti && !lefti){
            return righti;
        }
        if(!righti && lefti){
            return lefti;
        }
         if(righti && lefti){
            return root;
        }
        else {
            return NULL;
        }
    }
};