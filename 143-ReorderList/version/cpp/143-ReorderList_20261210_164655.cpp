// Last updated: 10/12/2026, 4:46:55 pm
1class Solution {
2public:
3    ListNode* deepCopyReverse(ListNode* head, int& size) {
4        ListNode* newHead = NULL;
5
6        while (head) {
7            newHead = new ListNode(head->val, newHead);
8            head = head->next;
9            size++;
10        }
11
12        return newHead;
13    }
14
15    void reorderList(ListNode* head) {
16        if (!head || !head->next) return;
17
18        int size = 0;
19        ListNode* newHead = deepCopyReverse(head, size);
20
21        ListNode* newTemp = newHead;
22        ListNode* temp = head;
23        ListNode* last = NULL;
24
25        int cnt = size / 2;
26
27        while (cnt--) {
28            ListNode* t1 = temp->next;
29            ListNode* t2 = newTemp->next;
30
31            temp->next = newTemp;
32            last = newTemp;
33
34            temp = temp->next;
35            temp->next = t1;
36            temp = temp->next;
37
38            newTemp = t2;
39        }
40
41        if (size % 2 == 0)
42            last->next = NULL;
43        else
44            temp->next = NULL;
45    }
46};