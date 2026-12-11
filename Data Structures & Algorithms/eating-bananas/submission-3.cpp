class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = 1;
        int res = high;
        for(int n : piles){
            high = max(high,n);
        }
        
        while(low<=high){
            int mid = low + (high - low)/2;
            long long sum = 0;
            for(int n : piles){
                sum += (n+mid-1)/mid;
            }

            if(sum >h){
                low = mid+1;
            }
            else if(sum<=h){
                res = mid;
                high = mid-1;
            }
        }

        return res;
    }
};
