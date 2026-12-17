class Solution {
public:
    int maximizeExpressionOfThree(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int small = nums[0];
        int big1 = nums[nums.size() - 1];
        int big2 = nums[nums.size() - 2];

        return big1 + big2 - small;
    }
};