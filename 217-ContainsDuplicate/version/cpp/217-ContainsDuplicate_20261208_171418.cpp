// Last updated: 8/12/2026, 5:14:18 pm
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4        unordered_set<int> ss(nums.begin(),nums.end());
5        return !(ss.size()==nums.size());
6    }
7};