// Problem: Maximum Subarray Sum with One Deletion
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/maximum-subarray-sum-with-one-deletion/
// Solved on: 2026-12-09T05:27:46.082Z

class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int l,od,nd,pod,pnd,res;
        l=arr.size();
        od=INT_MIN;
        nd=arr[0];
        res=arr[0];
        for(int i=1;i<l;i++)
        {
            pnd=nd;
            pod=od;
            nd=max(pnd+arr[i],arr[i]);
            od = pnd;
            if(pod != INT_MIN)
            {
                od = max(od, pod + arr[i]);
            }
            res=max(res,max(od,nd));
        }
        return res;
    }
};