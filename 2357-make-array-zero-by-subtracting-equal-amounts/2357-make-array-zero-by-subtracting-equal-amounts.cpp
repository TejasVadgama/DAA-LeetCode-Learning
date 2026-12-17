class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count[101] = {0};
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > 0) {
                count[nums[i]]++;
            }
        }

        for(int i = 1; i <= 100; i++) {
            if(count[i] > 0)
                ans++;
        }

        return ans;
    }
};