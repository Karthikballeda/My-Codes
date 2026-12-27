class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int longest = 0;
        for (int num : numSet) {
            if (!numSet.count(num - 1)) {
                int currentNum = num;
                while (numSet.count(currentNum + 1)) {
                    currentNum++;
                }
                longest = max(longest, currentNum - num + 1);
            }
        }
        return longest;
    }
};