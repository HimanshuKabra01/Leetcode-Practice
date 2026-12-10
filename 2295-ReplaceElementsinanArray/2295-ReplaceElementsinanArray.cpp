// Last updated: 12/11/2026, 1:06:20 AM
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4        int n = nums.size();
5        int m = operations.size();
6
7        unordered_map<int, int> mp;
8
9        for(int i = 0; i < n; i++) {
10            mp[nums[i]] = i;
11        }
12
13        for(int i = 0; i < m; i++) {
14            int pos = mp[operations[i][0]];
15
16            nums[pos] = operations[i][1];
17
18            mp[operations[i][1]] = pos;
19        }
20
21        return nums;
22    }
23};