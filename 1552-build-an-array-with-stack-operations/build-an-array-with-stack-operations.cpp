class Solution {
public:
    vector<string> buildArray(vector<int>& nums, int n) {
        int i = 0;
        int m = nums.size();
        int count = 1;
        vector<string> vec;
        string s1 = "Push";
        string s2 = "Pop";
        while(i < m){
            if(nums[i] == count){
                vec.push_back(s1);
                i++;
            }else{
                vec.push_back(s1);
                vec.push_back(s2);
            }
            count++;
        }
        return vec;
    }
};