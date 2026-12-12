
class Solution {
public:
    int sum = 0;
    int findsum(TreeNode* root){
        if(root == NULL)return 0;
        int leftsum = findsum(root->left);
        int rightsum = findsum(root->right);
        sum += abs(leftsum - rightsum);
        return root->val + leftsum + rightsum;
    }
    int findTilt(TreeNode* root) {
        findsum(root);
        return sum;
    }
};