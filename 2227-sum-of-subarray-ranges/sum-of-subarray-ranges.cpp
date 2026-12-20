class Solution {
public:
    long long Findmin(vector<int>& nums){
        stack<int> st;
        int n = nums.size();
        long long minimum = 0;
        for(int i = 0;i <= n;i++){
            while(!st.empty() && (i == n || nums[st.top()] >= nums[i])){
                int idx = st.top();
                st.pop();
                int j = st.empty() ? -1 : st.top();
                minimum += ((long long)nums[idx] * (i - idx) * (idx - j) * 1LL);
            }
            if(i < n)st.push(i);
        }
        return minimum;
    }
    long long Findmax(vector<int>& nums){
        stack<int> st;
        int n = nums.size();
        long long maximum = 0;
        for(int i = 0;i <= n;i++){
            while(!st.empty() && (i == n || nums[st.top()] <= nums[i])){
                int idx = st.top();
                st.pop();
                int j = st.empty() ? -1 : st.top();
                maximum += ((long long)nums[idx] * (i - idx) * (idx - j) * 1LL);
            }
            if(i < n)st.push(i);
        }
        return maximum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return Findmax(nums) - Findmin(nums);
    }
};