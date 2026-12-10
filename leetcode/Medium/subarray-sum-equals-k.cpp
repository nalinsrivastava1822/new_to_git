// Problem: Subarray Sum Equals K
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/subarray-sum-equals-k/
// Solved on: 2026-12-10T10:53:40.360Z

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n, sum = 0, c = 0;
        n = nums.size();
        unordered_map<int, int> mp;
        mp[0] = 1;
        for(int i = 0; i < n; i++)
        {
            sum = sum + nums[i];
            c = c + mp[sum - k];
            mp[sum]++;
        }
        return c;
    }
};