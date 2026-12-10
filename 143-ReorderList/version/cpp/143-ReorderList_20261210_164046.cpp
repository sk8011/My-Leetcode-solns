// Last updated: 10/12/2026, 4:40:46 pm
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
13    ListNode* deepCopyReverse(ListNode* head){
14        ListNode* newHead=new ListNode(head->val);
15        ListNode* temp=newHead;
16        ListNode* curr=head->next;
17        while(curr){
18            temp->next=new ListNode(curr->val);
19            curr=curr->next;
20            temp=temp->next;
21        }
22
23        ListNode* prev=NULL;
24        temp=newHead;
25        while(temp){
26            ListNode* t=temp->next;
27            temp->next=prev;
28            prev=temp;
29            temp=t;
30        }
31        return prev;
32    }
33    void reorderList(ListNode* head) {
34        ListNode* newHead=deepCopyReverse(head);
35        ListNode* newTemp=newHead;
36        ListNode* temp=head;
37        
38        ListNode* curr=head;
39        int cnt=0;
40        int size=0;
41        while(curr){
42            curr=curr->next;
43            cnt++;
44            size++;
45        }
46        cnt/=2;
47
48        while(cnt){
49            ListNode* t1=temp->next;
50            ListNode* t2=newTemp->next;
51            temp->next=newTemp;
52            temp=temp->next;
53            temp->next=t1;
54            temp=temp->next;
55            newTemp=t2;
56            cnt--;
57        }
58
59        temp=head;
60        size--;
61        while(size--){
62            temp=temp->next;
63        }
64        temp->next=NULL;
65        
66    }
67};