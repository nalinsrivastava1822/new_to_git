// Problem: Maximum Absolute Sum of Any Subarray
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-absolute-sum-of-any-subarray/
// Solved on: 2026-12-09T05:37:40.996Z

class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int l,mab,mib,res;
        l=nums.size();
        mab=nums[0];
        mib=nums[0];
        res=abs(nums[0]);
        for(int i=1;i<l;i++)
        {
            mab=max(nums[i]+mab,nums[i]);
            mib=min(nums[i]+mib,nums[i]);
            res=max(res,max(mab,abs(mib)));
        }
        return res;
    }
};