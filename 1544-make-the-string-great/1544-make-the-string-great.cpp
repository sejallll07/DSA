class Solution {
public:
    string makeGood(string s) {
        int n = s.size();
        stack<int>st;
        for(int i=0;i<n;i++){
                         
                if(!st.empty() && (st.top() == s[i]+32 || st.top()==s[i]-32)){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};