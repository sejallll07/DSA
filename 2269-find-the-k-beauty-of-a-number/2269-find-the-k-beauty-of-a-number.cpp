class Solution {
public:
    int solve(int i, string& nums, int num, int k) {
        if(i + k > nums.size()) return 0;

        string part = nums.substr(i, k);
        int val = stoi(part);

        int cnt = 0;

        if(val != 0 && num % val == 0){
            cnt = 1;
        }

        return cnt + solve(i + 1, nums, num, k);
    }

    int divisorSubstrings(int num, int k) {
        string nums = to_string(num);

        return solve(0, nums, num, k);
    }
};