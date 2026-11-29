// Problem: Maximum Subarray (LC 53)
// Link: https://leetcode.com/problems/maximum-subarray/
// Pattern: Kadane
// Idea: har element pe ek hi decision: pichla sum jodo ya yahin se naya subarray shuru karo
//       cur = max(nums[i], cur + nums[i]); best = max(best, cur)
// Time: O(n), Space: O(1)
// Gotcha: best ko 0 se shuru mat karo, saare negative hon to answer negative hi hoga
// Mistake I made: after getting curr < 0, I didn't reinitialized it as curr = 0

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr = 0, mx = nums[0], n = nums.size();
        for ( int i = 0; i < n ; i++){
            curr += nums[i];
            if (curr > mx){
                mx = curr;
            }
            if( curr < 0){
                curr = 0;
            }

        }
        return mx;
    }
};