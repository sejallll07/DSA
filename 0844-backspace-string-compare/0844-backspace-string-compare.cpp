class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int back  = 0;
        int n = s.size();
        int m = t.size();
        string s_new = "";
        for(int i= n-1;i>=0;i--){
            if(s[i]=='#'){
                back++;
            }else{
                if(back != 0){
                    back--;
                }else{
                    s_new += s[i];
                }
            }
        }

        back = 0;
        string t_new = "";
        for(int i= m-1;i>=0;i--){
            if(t[i]=='#'){
                back++;
            }else{
                if(back != 0){
                    back--;
                }else{
                    t_new += t[i];
                }
            }
        }

        if(s_new.size() != t_new.size())return false;

        for(int i =0;i<s_new.size();i++){
            if(s_new[i] != t_new[i])return false;
        }
        return true;
        
    }
};