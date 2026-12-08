// Last updated: 8/12/2026, 5:38:18 pm
1class Solution {
2public:
3    vector<int> productExceptSelf(vector<int>& nums) {
4        int n=nums.size();
5        vector<int> ans(n,1);
6        int pref=1;
7        int suff=1;
8        for(int i=0;i<n;i++){
9            ans[i]=pref;
10            pref*=nums[i];
11        }
12        for(int i=n-1;i>=0;i--){
13            ans[i]*=suff;
14            suff*=nums[i];
15        }
16        return ans;
17    }
18};