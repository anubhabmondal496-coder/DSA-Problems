
class Codec {
public:
    vector<int>vec;
    void postorder(TreeNode* root){
        if(root == NULL)return;
        postorder(root->left);
        postorder(root->right);
        vec.push_back(root->val);
    }
    string s = "";
    string serialize(TreeNode* root) {
        vec.clear();
        postorder(root);
        for(int c : vec){
            s += to_string(c) + ',';
        }
        return s;
    }
    TreeNode* build(int &i,int mini,int maxi){
        if(i < 0) return NULL;

        int val = vec[i];

        if(val < mini || val > maxi) return NULL;

        TreeNode* root = new TreeNode(val);
        i--;

        root->right = build(i, val, maxi);
        root->left = build(i, mini, val);

        return root;
    }
    TreeNode* deserialize(string data) {
        vec.clear();

        stringstream ss(data);
        string temp;

        while(getline(ss, temp, ',')) {
            if(temp != "") {
                vec.push_back(stoi(temp));
            }
        }

        int i = vec.size() - 1;

        return build(i, INT_MIN, INT_MAX);
    }
};
