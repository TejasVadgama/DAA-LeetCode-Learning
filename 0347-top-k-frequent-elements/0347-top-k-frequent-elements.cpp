class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        
        for (int num : nums)
            frequency[num]++;

        vector<vector<int>> buckets(nums.size() + 1);

        for (auto& item : frequency)
            buckets[item.second].push_back(item.first);

        vector<int> answer;

        for (int i = nums.size(); i >= 1 && answer.size() < k; i--) {
            for (int num : buckets[i]) {
                answer.push_back(num);

                if (answer.size() == k)
                    break;
            }
        }

        return answer;
    }
};