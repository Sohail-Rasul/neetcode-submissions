class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> dict;

        for(int i = 0;i<nums.size();i++){
            if(dict.find(nums[i]) != dict.end()){
                int diff = abs(dict[nums[i]]-i);
                if(diff<=k) return true;
                else{
                    dict[nums[i]]=i;
                }
            }
            else{
                dict[nums[i]] = i;
            }
        }

        return false;
    }
};