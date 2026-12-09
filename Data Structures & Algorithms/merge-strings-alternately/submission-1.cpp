class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int pt1 = 0;
        int pt2 = 0;
        string ans;

        while(pt1 < word1.size() && pt2 < word2.size()){
            ans+=word1[pt1];
            ans+=word2[pt2];
            pt1++;
            pt2++;
        }

        if(pt1<word1.size()){
            while(pt1<word1.size()){
                ans+=word1[pt1];
                pt1++;
            }
        }
        if(pt2<word2.size()){
            while(pt2<word2.size()){
                ans+=word2[pt2];
                pt2++;
            }
        }

        return ans;
    }
};