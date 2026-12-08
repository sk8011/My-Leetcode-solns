// Last updated: 8/12/2026, 6:22:13 pm
1class Solution {
2public:
3    int findMin(vector<int>& nums) {
4        int n=nums.size();
5        int high=n-1;
6        int low=0;
7        while(high>low){
8            int mid=(low+high)/2;
9            if(nums[high]>nums[mid]){
10                high=mid;
11            }else{
12                low=mid+1;
13            }
14        }
15        return nums[high];
16    }
17};