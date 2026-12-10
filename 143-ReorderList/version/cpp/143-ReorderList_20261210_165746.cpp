// Last updated: 10/12/2026, 4:57:46 pm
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
15        stack<int> st;
16        int size=0;
17        while(temp){
18            st.push(temp->val);
19            temp=temp->next;
20            size++;
21        }
22        int cnt=size/2;
23        temp=head;
24
25        ListNode* last=NULL;
26        while(cnt--){
27            ListNode* t=temp->next;
28            int a=st.top();
29            st.pop();
30            temp->next=new ListNode(a,t);
31            last=temp->next;
32            temp=temp->next->next;
33        }
34        if(size%2!=0){
35            temp->next=NULL;
36        }else{
37            last->next=NULL;
38        }
39    }
40};