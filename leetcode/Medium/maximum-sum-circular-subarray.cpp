// Problem: Maximum Sum Circular Subarray
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-sum-circular-subarray/
// Solved on: 2026-12-09T18:11:23.668Z


class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int l, res, mab, mib, sum, ma, mi;
        l = nums.size();
        sum = nums[0];
        mab = nums[0];
        mib = nums[0];
        ma = nums[0];
        mi = nums[0];
        for(int i = 1; i < l; i++)
        {
            sum = sum + nums[i];
            mab = max(mab + nums[i], nums[i]);
            mib = min(mib + nums[i], nums[i]);
            ma = max(ma, mab);
            mi = min(mi, mib);
        }
        if(ma < 0)
         return ma;
        res = max(ma, sum - mi);
        return res;
    }
};
