class Solution {
public:

    bool palindromeCheck(const string& s){
        int l = 0;
        int r = s.size()-1;

        while(l<r){
            if(s[l]!=s[r]){
                return false;
            }
            l++;
            r--;
        }

        return true;
    }

    bool validPalindrome(string s) {
        int ctr = 0;

        int l = 0;
        int r = s.size()-1;

        while(l<r){
            if(s[l]!=s[r]){
                ctr++;
                if(ctr>1) return false;
                bool left = palindromeCheck(s.substr(0,l)+s.substr(l+1));
                bool right = palindromeCheck(s.substr(0,r)+s.substr(r+1));

                return left || right; //if one is true then it works
            }
            l++;
            r--;
        }

        return true;

    }
};