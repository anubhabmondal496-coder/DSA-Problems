class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        if(root == NULL)return true;
        queue<TreeNode*> q;
        q.push(root);
        int level = 0;
        while(q.size() > 0){
            int prev;
            if(level % 2 == 0){
                prev = INT_MIN;
            }else{
                prev = INT_MAX;
            }
            int size = q.size();
            for(int i = 0;i < size;i++){
                TreeNode* curr = q.front();
                q.pop();
                if(level % 2 == 0){
                    if(curr->val % 2 == 0  || curr->val <= prev){
                        return false;
                    }
                }else{
                    if(curr->val % 2 == 1  || curr->val >= prev){
                        return false;
                    }
                }
                prev = curr->val;
                if(curr->left != NULL)
                    q.push(curr->left);

                if(curr->right != NULL)
                    q.push(curr->right);
            }
            level++;
        }
        return true;
    }
};