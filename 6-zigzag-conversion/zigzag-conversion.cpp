class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1 || numRows >= s.length()) return s;

        string st;
        st.reserve(s.length());

        int cycle = 2 * (numRows - 1);
        int j = 0;

        while(j < numRows) {
            int i = j;
            int jump1 = cycle - 2 * j;
            int jump2 = 2 * j;

            bool flag = true;

            while(i < s.length()) {
                st.push_back(s[i]);

                if(j == 0 || j == numRows - 1) {
                    i += cycle;
                }
                else {
                    if(flag) i += jump1;
                    else i += jump2;

                    flag = !flag;
                }
            }

            j++;
        }

        return st;
    }
};