class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0,j = s.length() - 1;
        while(i <= j){
            if(s[i] != s[s.length() - 1 - i]){
                i++;
                j--;
            }else return i;
        }
        return -1;
    }
};