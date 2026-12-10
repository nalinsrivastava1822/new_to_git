// Problem: Sort Colors
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/sort-colors/
// Solved on: 2026-12-10T09:36:40.632Z

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int l = 0;
        int m = 0;
        int r = nums.size() - 1;
        while(m <= r)
        {
            if(nums[m]==0)
            {
                swap(nums[l], nums[m]);
                l++;
                m++;
            }
            else if(nums[m]==1)
            {
                m++;
            }
            else if(nums[m]==2)
            {
                swap(nums[m], nums[r]);
                r--;
            }
        }
    }
};