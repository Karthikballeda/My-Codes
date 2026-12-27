class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>seen;
        int l=0,r=0,res=0;
        for(int r=0;r<s.length();r++){
            while(seen.find(s[r])!=seen.end()){
                seen.erase(s[l]);
                l++;
            }
            seen.insert(s[r]);
            res=max(res,r-l+1);
        }
        return res;
    }
};