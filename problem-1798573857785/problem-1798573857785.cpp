// Last updated: 12/30/2026, 1:20:57 AM
1class Solution {
2public:
3    int minLights(vector<int>& lights) {
4        int n = lights.size();
5
6        int ans = 0;
7
8        vector<bool> vis(n, false);
9        vector<int> diff(n+1, 0);
10
11        for(int i = 0; i < n; i++) {
12            if(lights[i] > 0) {
13                int left = max(0, i - lights[i]);
14                int right = min(n-1, i + lights[i]);
15
16                diff[left]++;
17                diff[right+1]--;
18            }
19            
20        }
21
22        int pref = 0;
23
24        for(int i = 0; i < n; i++) {
25            pref += diff[i];
26
27            if(pref > 0) {
28                vis[i] = true;
29            }
30        }
31
32        for(int i = 0; i < n; i++) {
33            if(!vis[i]){
34                ans++;
35                i += 2;
36            }
37        }
38
39        return ans;
40    }
41};