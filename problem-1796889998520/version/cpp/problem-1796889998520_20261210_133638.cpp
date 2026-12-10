// Last updated: 10/12/2026, 1:36:38 pm
1class Solution {
2public:
3    int getSetBits(int n){
4        int cnt=0;
5        while(n){
6            n=n&(n-1);
7            cnt++;
8        }
9        return cnt;
10    }
11    vector<int> countBits(int n) {
12        vector<int> arr;
13        for(int i=0;i<=n;i++){
14            arr.push_back(getSetBits(i));
15        }
16        return arr;
17    }
18};