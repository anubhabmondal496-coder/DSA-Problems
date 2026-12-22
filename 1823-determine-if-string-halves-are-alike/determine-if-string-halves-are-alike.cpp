class Solution {
public:
    int findnumofvowels(int st,int end,string s){
        int count = 0;
        for(int i = st;i <= end;i++){
            if(s[i] == 'a' || s[i] == 'e' ||s[i] == 'i' ||s[i] == 'o' ||s[i] == 'u' ||s[i] == 'A' ||s[i] == 'E' ||s[i] == 'I' ||s[i] == 'O' ||s[i] == 'U'){
                count++;
            }
        }
        return count;
    }
    bool halvesAreAlike(string s) {
        int st = 0;
        int end = s.length();
        int mid = end / 2;
        return findnumofvowels(st,mid - 1,s) == findnumofvowels(mid,end - 1,s);
    }
};