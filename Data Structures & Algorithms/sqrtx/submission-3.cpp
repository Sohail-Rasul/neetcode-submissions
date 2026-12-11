class Solution {
public:
    int mySqrt(int x) {
        int low = 1;
        int high = x/2;
        int res = 1;
        if(x==0) return 0;
        while(low<=high){
            long long mid = (low+high)/2;
            long long num = mid*mid;

            if(num>x){
                high = mid-1;
            }
            else if(num<x){
                res = mid;
                low = mid+1;
            }
            else{
                return mid;
            }
        }

        return res;
    }
};