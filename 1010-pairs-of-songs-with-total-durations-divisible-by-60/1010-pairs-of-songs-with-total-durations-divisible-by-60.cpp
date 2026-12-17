class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& nums) {
        int cnt  =0;
        map<int , int>mpp;
        int pair = 0;
        for(int i=0;i<nums.size();i++){
            int curr_rem = nums[i]%60;
            int req_rem = (60-curr_rem)%60;

            if(mpp.find(req_rem) != mpp.end()){
                pair += mpp[req_rem];
            }

            mpp[curr_rem]++;
        }
        return pair;
    }
};