
class Solution {
public:
    int secondHighest(string s) {
        int max1 = -1;
        int max2 = -1;
        int idx = 0;
        int idx_ = 0;

        for(int i = 0; i < s.length(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                idx = i;
                max1 = s[i] - '0';
                break;
            }
        }

        for(int i = idx + 1; i < s.length(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                idx_ = i;
                break;
            }
        }

        for(int i = idx + 1; i < s.length(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                if(max1 < s[i] - '0'){
                    max1 = s[i] - '0';
                }
            }
        }

        for(int i = 0; i < s.length(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                if(s[i] - '0' == max1) continue;

                if(max2 == -1 || max2 < s[i] - '0'){
                    max2 = s[i] - '0';
                }
            }
        }

        return max2;
    }
};
