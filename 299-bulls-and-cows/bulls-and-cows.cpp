class Solution {
public:
    string getHint(string secret, string guess) {
        unordered_map<char,int>m1;
        unordered_map<char,int>m2;

        int bull_count = 0;
        int cow_count = 0;
        for(int i = 0;i < secret.length();i++){
           if(secret[i] == guess[i])bull_count++;
           else{
                m1[secret[i] - '0']++;
                m2[guess[i] - '0']++;
           }
        }
        for(int i = 0;i < 10;i++){
            cow_count += min(m1[i],m2[i]);
        }
        
        return to_string(bull_count) + "A" + to_string(cow_count) + "B";

    }
};