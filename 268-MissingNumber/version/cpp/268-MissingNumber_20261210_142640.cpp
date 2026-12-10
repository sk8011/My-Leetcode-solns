// Last updated: 10/12/2026, 2:26:40 pm
// easier soln by xor
1class Solution {
2public:
3    int missingNumber(vector<int>& nums) {
4        int n=nums.size();
5        int ans=0;
6        for(int i=0;i<n;i++){
7            ans^=(nums[i]^i);
8        }
9        
10        return ans^n;
11        // can also be done in O(n) time complexity using XOR
12    }
13};