// Last updated: 8/12/2026, 5:22:32 pm
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4
5        unordered_set<int> ss;
6
7    for (int x : nums) {
8        if (!ss.insert(x).second)
9            return true;
10    }
11
12    return false;
13        }
14};