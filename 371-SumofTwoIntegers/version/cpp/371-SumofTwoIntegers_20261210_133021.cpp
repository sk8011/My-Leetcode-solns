// Last updated: 10/12/2026, 1:30:21 pm
// a&b gives the positions for carry while a^b gives the sum without considering carry.
1class Solution {
2public:
3    int getSum(int a, int b) {
4        int c; 
5        while(b !=0 ) {
6            c = (a&b); // this gives us the positions where we'll have carry (both bits are 1)
7            a = a ^ b; // this gives the sum without considering carry
8            b = (c)<<1; // this stores all carry and right shifts so they may be added in the next step
9            // when there's no more carry anywhere then the loop ends
10        }
11        return a;
12    }
13};