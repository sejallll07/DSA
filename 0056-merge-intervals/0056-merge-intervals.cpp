class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        
        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
            return a[0] < b[0];
        });



        int start_time =intervals[0][0];
        int end_time = intervals[0][1];
        int i = 1;
        vector<vector<int>>ans;
        while(i<n){
            int new_start_time = intervals[i][0];
            int new_end_time = intervals[i][1];

            if(new_start_time <= end_time){
                end_time = max(end_time ,new_end_time);
            }else{
                ans.push_back({start_time , end_time});
                start_time = intervals[i][0];
                end_time = intervals[i][1];
            }
            i++;
        }

        ans.push_back({start_time , end_time});


        return ans;
    }
};