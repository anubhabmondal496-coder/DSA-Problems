class Solution {
public:
    int strStr(string haystack, string needle) {
        if (needle.length() > haystack.length()) return -1;

        char t = needle[0];
        int start = 0;

        for (int i = 0; i <= haystack.length() - needle.length(); i++) {
            if (haystack[i] == t) {
                start = i;
                bool matched = true;

                for (int j = start, k = 0; j < start + needle.length() && k < needle.length(); j++, k++) {
                    if (haystack[j] != needle[k]) {
                        matched = false;
                        break;
                    }
                }

                if (matched) {
                    return start;
                }
            }
        }
        return -1;
    }
};