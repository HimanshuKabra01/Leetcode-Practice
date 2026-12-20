// Last updated: 12/21/2026, 12:58:58 AM
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        int n = words.size();
5
6        string temp = "";
7        bool poss = false;
8
9        for(int i = 0; i < n; i++) {
10            temp += words[i];
11
12            if(temp == s) {
13                poss = true;
14                break;
15            }
16        }
17
18        return poss;
19    }
20};