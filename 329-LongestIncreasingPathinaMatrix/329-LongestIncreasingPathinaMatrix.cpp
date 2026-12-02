// Last updated: 12/3/2026, 1:06:47 AM
1class Solution {
2public:
3    int rec(int i, int j, vector<vector<int>>& matrix, vector<vector<int>>& dp) {
4        if(i < 0 || j < 0 || i >= matrix.size() || j >= matrix[0].size()) {
5            return 0;
6        }
7
8        if(dp[i][j] != -1) {
9            return dp[i][j];
10        }
11
12        int len = 1;
13
14        if(i-1 >= 0 && matrix[i-1][j] > matrix[i][j]) {
15            len = max(len, 1+rec(i-1, j, matrix, dp));
16        }
17
18        if(j-1 >= 0 && matrix[i][j-1] > matrix[i][j]) {
19            len = max(len, 1+rec(i, j-1, matrix, dp));
20        }
21
22        if(i+1 < matrix.size() && matrix[i+1][j] > matrix[i][j]) {
23            len = max(len, 1+rec(i+1, j, matrix, dp));
24        }
25
26        if(j+1 < matrix[0].size() && matrix[i][j+1] > matrix[i][j]) {
27            len = max(len, 1+rec(i, j+1, matrix, dp));
28        }
29
30        return dp[i][j] = len;
31    }
32    int longestIncreasingPath(vector<vector<int>>& matrix) {
33       int m = matrix.size();
34       int n = matrix[0].size();
35
36       vector<vector<int>> dp(m, vector<int>(n, -1));
37       int ans = 0;
38
39       for(int i = 0; i < m; i++) {
40        for(int j = 0; j < n; j++) {
41            ans = max(ans, rec(i, j, matrix, dp));
42        }
43       }
44
45
46        return ans;
47    }
48};