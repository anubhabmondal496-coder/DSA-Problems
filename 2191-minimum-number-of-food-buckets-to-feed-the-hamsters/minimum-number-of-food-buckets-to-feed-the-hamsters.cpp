class Solution {
public:
    int minimumBuckets(string s) {
        int count = 0;
        bool prev = false;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '.') {
                continue;
            }
            if (prev) {
                prev = false;
                continue;
            }
            if (i + 1 < s.length() && s[i + 1] == '.') {
                count++;
                if (i + 2 < s.length() && s[i + 2] == 'H') {
                    prev = true;
                }
            }
            else if (i > 0 && s[i - 1] == '.') {
                count++;
            }
            else {
                return -1;
            }
        }

        return count;
    }
};