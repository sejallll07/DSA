class Solution {
public:
    int evalRPN(vector<string>& s) {
        int n=s.size();
        stack<int>st;
        for(int i=0;i<n;i++){
            if(s[i] == "+"){
                int ch1 = st.top();
                st.pop();
                int ch2 = st.top();
                st.pop();

                st.push(ch1 + ch2);
            }else if(s[i]=="-"){
                int ch1 = st.top();
                st.pop();
                int ch2 = st.top();
                st.pop();

                st.push(ch2 - ch1);
            }else if(s[i]=="*"){
                int ch1 = st.top();
                st.pop();
                int ch2 = st.top();
                st.pop();

                st.push(ch1 * ch2);
            }else if(s[i]=="/"){
                int ch1 = st.top();
                st.pop();
                int ch2 = st.top();
                st.pop();

                st.push(ch2 / ch1);
            }else{
                st.push(stoi(s[i]));
            }
        }

        return st.top();
    }
};