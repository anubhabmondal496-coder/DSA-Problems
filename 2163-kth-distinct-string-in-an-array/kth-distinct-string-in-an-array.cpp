class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> m;
        vector<string> vec;
        for(int i = 0;i < arr.size();i++){
            m[arr[i]]++;
        }
        for(int i = 0;i < arr.size();i++){
            if(m[arr[i]] == 1){
                vec.push_back(arr[i]);
            }
        }
        if(k > vec.size())return "";
        
        return vec[k - 1];
    }
};