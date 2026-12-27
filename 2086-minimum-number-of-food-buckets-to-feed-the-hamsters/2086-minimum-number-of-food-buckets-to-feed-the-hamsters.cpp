class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.length();
        int bucket=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i+1<n && hamsters[i+1]=='.'){
                    bucket++;
                    i+=2;
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    bucket++;
                }
                else{
                    return -1;
                }
            }
        }
        return bucket;
    }
};