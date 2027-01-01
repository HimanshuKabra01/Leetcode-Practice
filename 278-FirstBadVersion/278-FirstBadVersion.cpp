// Last updated: 1/1/2027, 11:17:38 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int st = 1;
8        int end = n;
9
10        int ans = 1;
11
12        while(st <= end) {
13            int mid = st + (end-st)/2;
14
15            if(isBadVersion(mid)) {
16                ans = mid;
17                end = mid - 1;
18            } else {
19                st = mid + 1;
20            }
21        }
22
23        return ans;
24    }
25};