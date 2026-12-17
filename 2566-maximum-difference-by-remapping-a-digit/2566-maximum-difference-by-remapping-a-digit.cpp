class Solution {
public:
    int minMaxDifference(int num) {
        string s = to_string(num);

        string big = s;
        string small = s;

        char x = 0;
        char y = 0;

        for(int i = 0; i < s.length(); i++) {
            if(s[i] != '9') {
                x = s[i];
                break;
            }
        }

        if(x != 0) {
            for(int i = 0; i < big.length(); i++) {
                if(big[i] == x)
                    big[i] = '9';
            }
        }

        for(int i = 0; i < s.length(); i++) {
            if(s[i] != '0') {
                y = s[i];
                break;
            }
        }

        if(y != 0) {
            for(int i = 0; i < small.length(); i++) {
                if(small[i] == y)
                    small[i] = '0';
            }
        }

        return stoi(big) - stoi(small);
    }
};