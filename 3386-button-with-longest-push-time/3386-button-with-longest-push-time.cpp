class Solution {
public:
    int buttonWithLongestTime(vector<vector<int>>& events) {
        
        int prev_time = events[0][1];
        int button = events[0][0];
        int n = events.size();
        int diff = events[0][1];
        for(int i=1;i<n;i++){
            int time = events[i][1] - prev_time;
            if(time >= diff){

                if(time==diff){
                    button = min(button , events[i][0]);
                }else{
                    button = events[i][0];
                }
                diff = time;
                
                
            }

            prev_time = events[i][1];
        }

        return button;
    }
};