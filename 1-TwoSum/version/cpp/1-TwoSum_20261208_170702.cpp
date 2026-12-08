// Last updated: 8/12/2026, 5:07:02 pm
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& nums, int target) {
4        int n=nums.size();
5        map<int,int> mp;
6        for(int i=0;i<n;i++){
7            int temp=target-nums[i];
8            if(mp.find(temp)==mp.end()){
9                mp[nums[i]]=i;
10                continue;
11            }
12            return {mp[temp],i};
13        }
14        return {-1,-1};
15    }
16};