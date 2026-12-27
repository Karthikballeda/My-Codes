class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length();
        int n = t.length();
        if (m > n) {
            return false;
        }
        int a=0,b=0;
        for(char ch:t){
            int nextB=b;
            if(b<m && ch==s[b]){
                ++nextB;
            }
            b=max(nextB,min(m,a+1));
            if(a<m && ch==s[a]){
                ++a;
            }
        }
        return b==m;
    }
};