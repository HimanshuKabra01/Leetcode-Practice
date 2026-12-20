// Last updated: 12/21/2026, 12:54:45 AM
1class Solution {
2public:
3    long long subArrayRanges(vector<int>& nums) {
4        int n = nums.size();
5        long long ans = 0;
6
7        for(int i = 0; i < n; i++) {
8            vector<int> temp;
9            int mn = INT_MAX;
10            int mx = INT_MIN;
11
12            for(int j = i; j < n; j++) {
13                mn = min(mn, nums[j]);
14                mx = max(mx, nums[j]);
15
16                ans += mx-mn;
17            }
18        }
19
20        return ans;
21    }
22};