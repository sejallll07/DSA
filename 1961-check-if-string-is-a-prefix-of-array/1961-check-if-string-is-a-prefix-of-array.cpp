class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string comp = "";
        for(int i=0;i<words.size();i++){
            comp += words[i];
            if(comp == s)return true;
        }

        return false;
    }
};