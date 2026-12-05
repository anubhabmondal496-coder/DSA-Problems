class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        st.push(s[0]);
        for(int i = 1;i < s.length();i++){
            if(!st.empty() && abs((s[i] - 'a') - (st.top() - 'a')) == 1)st.pop();
            else if(!st.empty() && ((st.top() == 'a' && s[i] == 'z') || (st.top() == 'z' && s[i] == 'a')))st.pop();
            else st.push(s[i]);
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop(); 
        }
        int i = 0;
        int j = ans.length() - 1;
        while(i <= j){
            swap(ans[i],ans[j]);
            i++;j--;
        }
        return ans;
    }
};