class Solution {
public:
    int longestPalindrome(string s) {
        int cnt[128] = {0};

        for(int i = 0; i < s.length(); i++) {
            cnt[s[i]]++;
        }

        int ans = 0;
        int odd = 0;

        for(int i = 0; i < 128; i++) {
            if(cnt[i] % 2 == 0) {
                ans += cnt[i];
            }
            else {
                ans += cnt[i] - 1;
                odd++;
            }
        }

        if(odd > 0)
            ans++;

        return ans;
    }
};