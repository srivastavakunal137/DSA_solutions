// Problem: Subarray Sum Equals K (LC 560)
// Link: https://leetcode.com/problems/subarray-sum-equals-k/
// Pattern: Prefix sum + HashMap
// First solved: 13 Oct. Brute force O(n^2) = 2519 ms, hashmap O(n) = 38 ms
// Revised: 29 Nov (dry run done)
// Idea: sum(i..j) = P[j] - P[i-1], map mein prefix ki count rakho
// Time: O(n), Space: O(n)
// Mistake I made: instead of updating mp[curr] I updated mp[x] and increased cnt with 1 instead of occurance of x ie. mp[x]

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int cnt = 0, curr = 0;
        unordered_map<int, int> mp;
        mp[0] = 1;

        for (int i = 0; i < nums.size(); i++) {
            curr += nums[i];
            int x = curr - k;
            if (mp.find(x) != mp.end()) {
                cnt += mp[x];
            }
            mp[curr]++;
        }
        return cnt;
    }
};