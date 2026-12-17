class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones = 0;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] == '1')
                ones++;
        }

        string ans = "";

        for(int i = 0; i < ones - 1; i++) {
            ans += '1';
        }

        for(int i = ones - 1; i < s.length() - 1; i++) {
            ans += '0';
        }

        ans += '1';

        return ans;
    }
};