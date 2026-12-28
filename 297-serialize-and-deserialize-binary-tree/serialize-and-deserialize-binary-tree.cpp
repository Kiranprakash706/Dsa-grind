/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
TreeNode* buildbst(string data, int &str, int end){
    if(str>end){
        return NULL;
    }
    string temp="";
    while(str<=end && data[str]!=','){
        temp+=data[str];
        str++;
    }
    str++;
    if(temp=="#"){
        return NULL;
    }
    int num=stoi(temp);
    TreeNode* root=new TreeNode(num);
    
    root->left=buildbst(data,str, end);
    
    root->right=buildbst(data, str, end);
    return root;
}
    void helper(TreeNode* root, string &res){
        if(!root){
            res+='#';
            res+=',';
            return;
        }
        res+=to_string(root->val)+',';
        helper(root->left, res);
        helper(root->right, res);
    }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string res="";
        helper(root, res);
        return res;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data==""){
            return NULL;
        }
        int str=0;
        return buildbst(data,str, data.length()-1);
         
        
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));