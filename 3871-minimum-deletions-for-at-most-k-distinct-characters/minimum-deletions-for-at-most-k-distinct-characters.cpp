class Solution {
public:
    int findmin(vector<int> vec){
        int mini = INT_MAX;
        int idx = -1;
        for(int i = 0;i < vec.size();i++){
            if(vec[i] == 0)continue;
            if(vec[i] < mini) {
                mini = vec[i];
                idx = i;
            }
        }
        return idx;
    }
    int minDeletion(string s, int k) {
        vector<int> vec(26,0);
        for(char c : s) {
            vec[c - 'a']++;
        }
        int A = 0;

        for(int x : vec) {
            if(x > 0) A++;
        }
        int step = 0;
        while(A > k){
            int idx = findmin(vec);
            step += vec[idx];
            vec[idx] = 0;
            A--;
        }
        return step;
    }
};