class Solution {
public:

    int minimumAverageDifference(vector<int>& nums) {
        long long leftsum = 0;
        long long totalsum = 0;
        int n = nums.size();
        for(int i = 0;i < n;i++){
            totalsum += nums[i];
        }
        int i = 0;
        int ans = 0;
        int mini = INT_MAX;
        while(i < n){
            leftsum += nums[i];
            long long rightsum = totalsum - leftsum;

            int leftavg = leftsum /(i + 1);
            int rightavg = 0;
            if(i != n - 1){
                rightavg = rightsum / (n - i - 1);
            }
            int diff = abs(leftavg - rightavg);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
            i++;
        }
        return ans;
    }
};