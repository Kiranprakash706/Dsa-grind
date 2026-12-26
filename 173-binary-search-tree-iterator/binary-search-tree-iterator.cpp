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
class BSTIterator {
public:
vector<int>inorder;
int n;
int start_pointer;
void helper(TreeNode* root){
    if(!root){
        return;
    }
    helper(root->left);
    inorder.push_back(root->val);
    helper(root->right);
}
    BSTIterator(TreeNode* root) {
        helper(root);
         n=inorder.size();
         start_pointer=0;
    }
    
    int next() {
        if(start_pointer<n){
            start_pointer++;
            return inorder[start_pointer-1];
        }
        else{
            return -1;
        }
    }
    
    bool hasNext() {
        return (start_pointer<n);
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */