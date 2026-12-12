
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long max1 = 1LL * nums[nums.size()-1] * nums[nums.size()-2] * 100000;
        long long max2 = 1LL * nums[0] * nums[1] * 100000;
        long long max3 = 1LL * nums[nums.size()-1] * nums[0] * (-100000LL);

        return max(max1, max(max2, max3));
    }
};
