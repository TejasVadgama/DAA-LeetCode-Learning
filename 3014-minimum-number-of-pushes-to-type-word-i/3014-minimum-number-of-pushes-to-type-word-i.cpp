class Solution {
public:
    int minimumPushes(string word) {
        int ans = 0;

        for(int i = 0; i < word.length(); i++) {
            int push = i / 8 + 1;
            ans += push;
        }

        return ans;
    }
};