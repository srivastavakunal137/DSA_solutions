// Problem: Kadane's Algorithm (GFG)
// Link: https://www.geeksforgeeks.org/problems/kadanes-algorithm-1587115620/1
// Pattern: Kadane
// Idea: har element pe ek hi decision: pichla sum jodo ya yahin se naya subarray shuru karo
//       cur = max(nums[i], cur + nums[i]); best = max(best, cur)
// Time: O(n), Space: O(1)
// Gotcha: best ko 0 se shuru mat karo, saare negative hon to answer negative hi hoga
// Mistake I made: after getting curr < 0, I didn't reinitialized it as curr = 0

class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        // Code here
        int curr = 0, mx = arr[0], n = arr.size();
        for(int i = 0; i < n; i++){
            curr += arr[i];
            if(curr > mx) mx = curr;
            if(curr < 0) curr = 0;
        }
        return mx;
    }
};