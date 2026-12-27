
class Solution {
public:
    int prev = 0;
    TreeNode* convertBST(TreeNode* root) {
        if(root == NULL)return NULL;
        convertBST(root->right);
        root->val += prev;
        prev = root->val;
        convertBST(root->left);
        return root;
    }
};