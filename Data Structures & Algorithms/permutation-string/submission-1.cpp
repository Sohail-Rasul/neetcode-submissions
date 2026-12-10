class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> s1Ct;
        unordered_map<char,int> s2Ct;

        int len = s1.size();

        for(char c : s1){
            s1Ct[c]++;
        }

        for(int i =0;i<len;i++){
            s2Ct[s2[i]]++;
        }

        int l =0;
        int r = len-1;

        while(r<s2.size()){
            if(s1Ct == s2Ct){
                return true;
            }

            if(s2Ct[s2[l]]>1){
                s2Ct[s2[l]]--;
            }else{
                s2Ct.erase(s2[l]);
            }
            l++;
            r++;
            s2Ct[s2[r]]++;
        }

        return false;
    }
};
