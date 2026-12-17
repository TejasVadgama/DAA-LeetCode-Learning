class Solution {
public:
    int minTimeToType(string word) {
        int ans = 0;
        char current = 'a';

        for(int i = 0; i < word.length(); i++) {
            int x = abs(word[i] - current);
            int move = min(x, 26 - x);

            ans += move;
            ans++;

            current = word[i];
        }

        return ans;
    }
};