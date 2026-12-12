// Problem: Subarray Sums Divisible by K
// Platform: leetcode
// Rating/Difficulty: Unrated
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/subarray-sums-divisible-by-k/
// Solved on: 2026-12-12T17:55:38.364Z


class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0, c = 0;
        vector<int> mp(k, 0);
        mp[0] = 1;
        for(int i = 0; i < n; i++)
        {
            sum += nums[i];
            int rem = ((sum % k) + k) % k;
            c += mp[rem];
            mp[rem]++;
        }
        return c;
    }
};
