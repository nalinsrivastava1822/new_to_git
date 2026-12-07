// Problem: Minimum Sum Subarray
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/smallest-sum-contiguous-subarray/1
// Solved on: 2026-12-07T16:14:01.048Z

class Solution {
  public:
    int minSubarraySum(vector<int> &arr) {
        int l,b=0,m=0;
        b=arr[0];
        m=arr[0];
        l=arr.size();
        for(int i=1;i<l;i++)
        {
            m=min(arr[i],m+arr[i]);
            b=min(b,m);
        }
        return b;
    }
};