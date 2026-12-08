// Last updated: 8/12/2026, 5:11:06 pm
1class Solution {
2public:
3    int maxProfit(vector<int>& prices) {
4        int mini=INT_MAX;
5        int ans=0;
6        for(int i:prices){
7            mini=min(mini,i);
8            ans=max(ans,i-mini);
9        }
10        return ans;
11    }
12};