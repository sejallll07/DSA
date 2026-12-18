class Solution {
public:
    string decodeString(string s) {
        stack<char> st;
        string ans = "";

        for(int i = 0; i < s.size(); i++){
            if(s[i] == ']'){
                string part = "";

                while(st.top() != '['){
                    part += st.top();
                    st.pop();
                }

                st.pop();
                reverse(part.begin(), part.end());

                int ch = 0;
                int place = 1;

                while(!st.empty() && isdigit(st.top())){
                    ch += (st.top() - '0') * place;
                    place *= 10;
                    st.pop();
                }

                for(int j = 0; j < ch; j++){
                    for(char c : part){
                        st.push(c);
                    }
                }
            }
            else{
                st.push(s[i]);
            }
        }

        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};