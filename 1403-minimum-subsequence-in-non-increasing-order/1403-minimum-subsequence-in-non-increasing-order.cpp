class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());

        int total = 0;

        for(int i = 0; i < nums.size(); i++) {
            total += nums[i];
        }

        vector<int> ans;
        int sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            ans.push_back(nums[i]);
            sum += nums[i];
            total -= nums[i];

            if(sum > total)
                break;
        }

        return ans;
    }
};