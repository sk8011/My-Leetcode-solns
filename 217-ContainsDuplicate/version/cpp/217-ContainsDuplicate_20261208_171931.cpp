// Last updated: 8/12/2026, 5:19:31 pm
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4unordered_set<int> st;
5
6        for (int x : nums) {
7            if (st.count(x)) return true;
8            st.insert(x);
9        }
10
11        return false;    }
12};