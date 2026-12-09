#include <bits/stdc++.h>
using namespace std;


// Linked List Node Definition
struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = NULL;
    }
};
 

class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {

        // If the list is empty or has only one node
        if (head == NULL || head->next == NULL)
            return head;

        // Declare and initialize pointers
        ListNode* odd = head;
        ListNode* even = head->next;

        // Store the starting point of the even list
        ListNode* evenHead = head->next;

        // Rearrange odd and even positioned nodes
        while (even != NULL && even->next != NULL) {

            // Connect current odd node to next odd node
            odd->next = odd->next->next;

            // Connect current even node to next even node
            even->next = even->next->next;

            // Move both pointers forward
            odd = odd->next;
            even = even->next;
        }

        // Connect the odd list with the even list
        odd->next = evenHead;

        return head;
    }
};