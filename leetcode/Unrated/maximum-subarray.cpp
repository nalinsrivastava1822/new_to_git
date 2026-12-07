// Problem: Maximum Subarray
// Platform: leetcode
// Rating/Difficulty: Unrated
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-subarray/
// Solved on: 2026-12-07T16:08:37.571Z

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int l,b=0,m=0;
        l=nums.size();
        b=nums[0];
        m=nums[0];
        for(int i=1;i<l;i++)
        {
            m=max(nums[i],nums[i]+m);
            b=max(b,m);
        }
        return b;
    }
};