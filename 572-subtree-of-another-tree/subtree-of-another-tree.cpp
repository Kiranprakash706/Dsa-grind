class Solution {
public:

    bool check(TreeNode* root, TreeNode* sub_root){
        if(!root && !sub_root){
            return true;
        }

        else if((!root && sub_root) || (root && !sub_root)){
            return false;
        }

        if(root->val != sub_root->val){
            return false;
        }

        bool leftii = check(root->left, sub_root->left);
        bool righti = check(root->right, sub_root->right);

        return leftii && righti;
    }

    bool helper(TreeNode* root, TreeNode* subroot){
        if(!root){
            return false;
        }

        if(root->val == subroot->val){
            if(check(root, subroot)){
                return true;
            }
        }

        return helper(root->left, subroot) ||
               helper(root->right, subroot);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot){
        if(!subRoot){
            return true;
        }

        return helper(root, subRoot);
    }
};