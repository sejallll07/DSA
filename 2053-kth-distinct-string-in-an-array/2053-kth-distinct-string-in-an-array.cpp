class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string , int>mpp;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }

        int cnt = k;
        for(string &s:arr){
            if(mpp[s]==1){
                cnt--;
            }

            if(cnt==0)return s;
        }


        return "";

        
    }
};