// Last updated: 10/12/2026, 2:35:25 pm
// better to use "|" instead of "+"  and use <<1 instead of *2
1class Solution {
2public:
3    int reverseBits(int n) {
4        int ans=0;
5        for(int i=0;i<32;i++){
6            if(n&(1<<i)){
7                ans|=(1<<(31-i));
8            }
9        }
10        return ans;
11    }
12};