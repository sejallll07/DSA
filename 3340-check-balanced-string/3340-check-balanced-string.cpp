class Solution {
public:
    bool isBalanced(string num) {
        int sum_odd = 0;
        int sum_ev = 0;
        for(int i= 0;i<num.size();i++){
            if(i%2==0){
                sum_ev += num[i]-'0';
            }else{
                sum_odd += num[i]-'0';
            }
        }

        return sum_ev == sum_odd;
    }
};