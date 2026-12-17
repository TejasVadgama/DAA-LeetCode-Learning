class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        vector<int> answer;

        for (auto& query : queries) {
            int k = query[0];
            int trim = query[1];

            vector<pair<string, int>> values;

            for (int i = 0; i < nums.size(); i++) {
                string trimmed = nums[i].substr(nums[i].size() - trim);
                values.push_back({trimmed, i});
            }

            sort(values.begin(), values.end());

            answer.push_back(values[k - 1].second);
        }

        return answer;
    }
};