class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        
        int m = ransomNote.size();
        int n = magazine.size();
        if(m>n)return false;
        map<char , int> mpp;
        for(int i=0;i<n;i++){
            mpp[magazine[i]]++;
        }

        for(char x : ransomNote){
            if(mpp[x] >= 1){
                mpp[x]--;
            }else{
                return false;
            }
        }

        return true;
    }
};