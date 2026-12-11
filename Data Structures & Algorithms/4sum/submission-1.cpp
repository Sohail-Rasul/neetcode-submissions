class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        sort(nums.begin(),nums.end());
        int n = nums.size();

        for(int i = 0; i < n-3; i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            for(int j = i+1; j < n-2; j++){
                if(j>i+1 && nums[j]==nums[j-1]){
                    continue;
                }
                // i and j are the two initial numbers
                // choose i, go through all j's
                // for each i and j, go through the remaining j+1 to n-1 and check
                int li = j+1;
                int ri = n-1;

                long long rem = (long long)target - nums[i] - nums[j];

                while(li<ri){
                    long long sum = (long long)nums[li]+nums[ri];
                    if(sum>rem){
                        ri--;
                    }
                    else if(sum<rem){
                        li++;
                    }
                    else{
                        res.push_back({nums[i],nums[j],nums[li],nums[ri]});
                        li++;
                        while(li<ri&& nums[li]==nums[li-1]){
                            li++;
                        }
                    }
                }
            }
        }

        return res;
    }
};