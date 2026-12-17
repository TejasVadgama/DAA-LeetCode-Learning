class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        int n = nums.size();

        if (k == 0)
            return n;

        sort(nums.begin(), nums.end());

        int limit = nums[n - k];
        int count = 0;

        for (int num : nums) {
            if (num < limit)
                count++;
            else
                break;
        }

        return count;
    }
};