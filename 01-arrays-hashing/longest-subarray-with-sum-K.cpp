// Problem: Longest Subarray with Sum K (GFG)
// Pattern: Prefix sum + HashMap (store FIRST index)
// Idea: mp[p] = index jahan prefix p pehli baar aaya. length = i - mp[sum-k]
// Why mp[0] = -1: khaali prefix index 0 se pehle hota hai
// Time: O(n), Space: O(n)
// Mistake I made: didn't set mp[0] = -1 

class Solution {
	public:
	int longestSubarray(vector<int>& nums, int k) {
        		int n = nums.size();
		int cnt = 0, sum = 0, mx = 0;
		unordered_map<int,int>mp;
		mp[0] = -1;
		for(int i = 0; i < n; i++){
		    sum += nums[i];
		    int x = sum - k;
		    if(mp.find(x) != mp.end()){
		        mx = max(mx, i - mp[x]);
		    }if(mp.find(sum) == mp.end()){
		        mp[sum] = i;    
		    }
		}
		return mx;
		}
	};

		
		          //   Brute Force
// 		int n = nums.size();
// 		int cnt = 0, sum = 0, mx = 0;
// 		for (int j = 0; j < n; j++) {
// 			sum = 0;
// 			cnt = 0;
// 			for (int i = j; i < n; i++) {
// 				sum += nums[i];
// 				if (sum == k) {
// 					cnt = i-j+1;
// 					mx = max(mx, cnt);
// 				}
// 			}
// 		}
//      return  mx;

