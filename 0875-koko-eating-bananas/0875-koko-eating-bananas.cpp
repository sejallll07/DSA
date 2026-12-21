class Solution {
public:
    int findmax(vector<int>& piles){
        int n = piles.size();
        int maxi = INT_MIN;
        for(int i=0;i<n;i++){
            maxi = max(maxi , piles[i]);
        }
        return maxi;
    }
    double calculatehours(vector<int>& piles,int hourly){
        int n = piles.size();
        double totalhr =0 ;
        for(int i=0;i<n;i++){
            totalhr = totalhr + ceil((double)piles[i]/(double)hourly);
        }
        return totalhr;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low =0;
        int high = findmax(piles);
        while(low<=high){
            int mid = (low+high)/2;
            double totalh = calculatehours(piles , mid);
            if(totalh<=h){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return low;
    }
};