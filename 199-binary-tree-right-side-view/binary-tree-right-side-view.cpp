
class Solution {
public:
    vector<int>vec;
    vector<int> rightSideView(TreeNode* root) {
        vec.clear();
        if(root == NULL)return vec;
        queue<TreeNode*>q;
        q.push(root);
        while(q.size() > 0){
            int n = q.size();
            for(int i = 0;i < n;i++){
                TreeNode* curr = q.front();
                q.pop();
                if(i == n - 1){
                    vec.push_back(curr->val);
                }
                if(curr->left != NULL){
                    q.push(curr->left);
                }
                if(curr->right != NULL){
                    q.push(curr->right);
                }
            }
        }
        return vec;
    }
};