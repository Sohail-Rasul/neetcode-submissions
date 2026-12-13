class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int len = nums.size();
        int n = len-1;
        unordered_set<int> numCt;

        for(int n : nums){
            if(numCt.find(n) == numCt.end()){
                numCt.insert(n);
            }
            else{
                return n;
            }
        }

        return -1;
    }
};
