// Problem: Find Pivot Index
// Platform: leetcode
// Rating/Difficulty: Unrated
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/find-pivot-index/
// Solved on: 2026-12-11T18:04:40.140Z


class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n = nums.size();
        int sum = 0, left = 0;
        for(int i = 0; i < n; i++)
        {
            sum += nums[i];
        }
        for(int i = 0; i < n; i++)
        {
            int right = sum - left - nums[i];

            if(left == right)
                return i;

            left += nums[i];
        }
        return -1;
    }
};
