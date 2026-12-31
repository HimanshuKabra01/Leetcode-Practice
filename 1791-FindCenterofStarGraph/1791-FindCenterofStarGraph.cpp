// Last updated: 1/1/2027, 1:15:41 AM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
5            return edges[0][0];
6        } else return edges[0][1];
7    } 
8};