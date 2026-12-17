class Solution {
public:
    int maxSum(vector<int>& nums) {
        set<int> st;
        int sum = 0;
        int maxi = nums[0];

        for(int i = 0; i < nums.size(); i++) {
            maxi = max(maxi, nums[i]);

            if(nums[i] > 0 && st.find(nums[i]) == st.end()) {
                st.insert(nums[i]);
                sum += nums[i];
            }
        }

        if(sum == 0)
            return maxi;

        return sum;
    }
};