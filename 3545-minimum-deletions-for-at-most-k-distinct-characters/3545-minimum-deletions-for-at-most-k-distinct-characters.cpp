class Solution {
public:
    int minDeletion(string s, int k) {
        int cnt[26] = {0};

        for(int i = 0; i < s.length(); i++) {
            cnt[s[i] - 'a']++;
        }

        vector<int> v;

        for(int i = 0; i < 26; i++) {
            if(cnt[i] > 0)
                v.push_back(cnt[i]);
        }

        if(v.size() <= k)
            return 0;

        sort(v.begin(), v.end());

        int del = 0;
        int remove = v.size() - k;

        for(int i = 0; i < remove; i++) {
            del += v[i];
        }

        return del;
    }
};