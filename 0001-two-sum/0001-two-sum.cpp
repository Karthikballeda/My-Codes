class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> seen;
        for(int i=0;i<nums.size();i++){
            int next=target-nums[i];
            if(seen.find(next)!=seen.end()){
                return {seen[next],i};
            }
            seen[nums[i]]=i;
        }
        return {};
    }
};