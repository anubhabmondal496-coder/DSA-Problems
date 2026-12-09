
class Solution {
public:
    bool isCousins(TreeNode* root, int x, int y) {
        queue<pair<TreeNode*, TreeNode*>> q;
        q.push({root, nullptr});

        while (!q.empty()) {
            int size = q.size();
            TreeNode* xParent = nullptr;
            TreeNode* yParent = nullptr;

            for (int i = 0; i < size; ++i) {
                auto [node, parent] = q.front();
                q.pop();

                if (node->val == x) xParent = parent;
                else if (node->val == y) yParent = parent;

                if (node->left) q.push({node->left, node});
                if (node->right) q.push({node->right, node});
            }

            if (xParent && yParent) return xParent != yParent;
            if (xParent || yParent) return false;
        }

        return false;
    }
};