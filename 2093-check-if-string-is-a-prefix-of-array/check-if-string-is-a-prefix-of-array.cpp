class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(int k = 0; k < words.size(); k++) {
            int j = 0;
            while(j < words[k].length()) {
                if(i >= s.length()) return false;

                if(s[i] == words[k][j]) {
                    i++;
                    j++;
                }
                else return false;
            }

            if(i == s.length()) return true;
        }

        return false;
    }
};