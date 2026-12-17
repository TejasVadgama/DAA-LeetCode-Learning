class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] < 0 && k > 0) {
                nums[i] = -nums[i];
                k--;
            }
        }

        int small = nums[0];
        int sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            if(nums[i] < small)
                small = nums[i];
        }

        if(k % 2 == 1)
            sum = sum - 2 * small;

        return sum;
    }
};