// Problem: Merge Intervals (LC 56)
// Link: https://leetcode.com/problems/merge-intervals/
// Pattern: Sort + merge with ans.back()
// Idea: start ke hisaab se sort karo. Har interval ko ans ke LAST interval se compare karo:
//       overlap (start <= ans.back end) to end = max(end), warna naya interval push
// Time: O(n log n) sort ki wajah se, Space: O(n)
// Gotcha: touching intervals ([1,4],[4,5]) bhi merge hote hain, isliye <= lagao, < nahi
//         end pe max lagana zaroori hai ([1,10],[2,3] mein end 10 hi rehna chahiye)
// Mistake I made: original array ke pichle interval (intervals[i-1]) se compare kar raha tha,
//                 ans.back() se karna tha. Last interval push karna bhi bhool gaya tha.

// NOTE:  THIS SAME LOGIC APPLIES FOR (GFG) MERGE INTERVALS 

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b) {
            return a[0] < b[0];
        });

        vector<vector<int>> ans;
        ans.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] <= ans.back()[1]) {
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
            } else {
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }
};
