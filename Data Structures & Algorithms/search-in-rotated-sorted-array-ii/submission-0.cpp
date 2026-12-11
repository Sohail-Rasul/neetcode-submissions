class Solution {
public:
    bool search(vector<int>& nums, int target) {
        // Brute force is just a loop
        for(int n : nums){
            if(n==target) return true;
        }

        return false;
    }
};