class Solution {
public:
    string longestNiceSubstring(string s) {
        if (s.size() < 2)
            return "";

        for (int i = 0; i < s.size(); i++) {
            bool lower[26] = {};
            bool upper[26] = {};

            for (int j = i; j < s.size(); j++) {
                if (islower(s[j]))
                    lower[s[j] - 'a'] = true;
                else
                    upper[s[j] - 'A'] = true;

                bool nice = true;

                for (int k = 0; k < 26; k++) {
                    if (lower[k] != upper[k]) {
                        nice = false;
                        break;
                    }
                }

                if (nice && j - i + 1 > 0) {
                    string current = s.substr(i, j - i + 1);

                    if (current.size() > best.size())
                        best = current;
                }
            }
        }

        return best;
    }

private:
    string best;
};