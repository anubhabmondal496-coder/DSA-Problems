class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v;
        unordered_map<int,int> m;
        sort(bulbs.begin(),bulbs.end());
        int count = 1;
        for(int i = 1;i < bulbs.size();i++){
            if(bulbs[i] == bulbs[i - 1]){
                count++;
            }else{
                m[bulbs[i - 1]] = count;
                count = 1;
            }
        }
        m[bulbs[bulbs.size() - 1]] = count;
        for(auto i : m){
            if(i.second % 2 != 0){
                v.push_back(i.first);
            }
        }
        sort(v.begin(),v.end());
        return v;
    }
};