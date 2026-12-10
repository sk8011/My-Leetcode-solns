// Last updated: 10/12/2026, 3:39:24 pm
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
13    ListNode* reverseList(ListNode* head) {
14        ListNode* temp=head;
15        ListNode* prev=NULL;
16        while(temp){
17            ListNode* t=temp->next;
18            temp->next=prev;
19            prev=temp;
20            temp=t;
21        }
22        return prev;
23    }
24};