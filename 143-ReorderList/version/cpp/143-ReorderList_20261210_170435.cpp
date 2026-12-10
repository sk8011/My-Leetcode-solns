// Last updated: 10/12/2026, 5:04:35 pm
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    void reorderList(ListNode* head) {
14        ListNode* temp=head;
15        deque<int> dq;
16        // int size=0;
17        while(temp){
18            dq.push_front(temp->val);
19            temp=temp->next;
20        }
21        // int cnt=size/2;
22        // temp=head;
23        temp=head;
24        while(!dq.empty()){
25            temp->val=dq.back();
26            dq.pop_back();
27            temp=temp->next;
28            if(!temp) break;
29            temp->val=dq.front();
30            dq.pop_front();
31            temp=temp->next;
32        }
33        // if(size%2!=0){
34        //     temp->next=NULL;
35        // }else{
36        //     last->next=NULL;
37        // }
38    }
39};