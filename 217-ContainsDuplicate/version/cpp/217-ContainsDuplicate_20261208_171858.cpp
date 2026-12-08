// Last updated: 8/12/2026, 5:18:58 pm
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4        return unordered_set<int>(nums.begin(), nums.end()).size() < nums.size();
5    }
6};