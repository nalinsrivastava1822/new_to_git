// Problem: Maximum Product Subarray
// Platform: leetcode
// Rating/Difficulty: Unrated
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-product-subarray/
// Solved on: 2026-12-07T16:46:05.058Z

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int l,maxb,minb,ma,mi,b,temp;
        l=nums.size();
        maxb=nums[0];
        minb=nums[0];
        ma=nums[0];
        mi=nums[0];
        b=nums[0];
        for(int i=1;i<l;i++)
        {
            int temp = maxb;
            maxb = max(nums[i], max(nums[i]*maxb, nums[i]*minb));
            minb = min(nums[i], min(nums[i]*temp, nums[i]*minb));
            b = max(b, maxb);
        }
        return b;
    }
};