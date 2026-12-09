
class Solution {
public:

    int FindMax(int st, int end, vector<int>& nums) {
        int maximum = INT_MIN;
        int idx = -1;
        for(int i = st; i <= end; i++) {
            if(nums[i] > maximum) {
                maximum = nums[i];
                idx = i;
            }
        }
        return idx;
    }

    TreeNode* BuildTree(int st, int end, vector<int>& nums) {
        if(st > end) {
            return NULL;
        }
        int idx = FindMax(st, end, nums);
        TreeNode* root = new TreeNode(nums[idx]);
        root->left = BuildTree(st, idx - 1, nums);
        root->right = BuildTree(idx + 1, end, nums);
        return root;
    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return BuildTree(0, nums.size() - 1, nums);
    }
};
