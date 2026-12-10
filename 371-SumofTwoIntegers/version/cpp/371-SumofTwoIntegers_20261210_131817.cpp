// Last updated: 10/12/2026, 1:18:17 pm
1class Solution {
2public:
3    int getSum(int a, int b) {
4        int c; 
5        while(b !=0 ) {
6            c = (a&b);
7            a = a ^ b;
8            b = (c)<<1;
9        }
10        return a;
11    }
12};