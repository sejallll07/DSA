class Solution {
public:
    vector<int> constructTransformedArray(vector<int>& nums) {

        int n = nums.size();
        vector<int>result(n);

        for(int i=0;i<n;i++){
            if(nums[i]>0){
                int ind = (nums[i] + i)%n;
                result[i] = nums[ind];
            }else if(nums[i]<0){
                int ch = (i-abs(nums[i]))%n;
                if(ch < 0){
                    int ind = (n - abs(ch))%n;
                    result[i] = nums[ind];
                }else{
                    result[i] = nums[ch];
                }
            }else{
                result[i] = nums[i];
            }
        }

        return result;
    }
};