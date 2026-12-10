// Last updated: 10/12/2026, 1:33:17 pm
// simple shit
1class Solution {
2public:
3    int hammingWeight(int n) {
4        int cnt=0;
5        while(n){
6            n=n&(n-1);
7            cnt++;
8        }
9        return cnt;
10    }
11};