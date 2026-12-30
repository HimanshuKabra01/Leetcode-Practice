// Last updated: 12/31/2026, 12:56:48 AM
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        int n = arr.size();
5
6        vector<string> ans;
7        unordered_map<string, int> mp;
8
9        for(int i = 0; i < n; i++) {
10            mp[arr[i]]++;
11        }
12
13        for(int i = 0; i < n; i++) {
14            if(mp[arr[i]] == 1) {
15                ans.push_back(arr[i]);
16            }
17        }
18
19        if(k > ans.size()) {
20            return "";
21        } else {
22            return ans[k-1];
23        }
24    }
25};