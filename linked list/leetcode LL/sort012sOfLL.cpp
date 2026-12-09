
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

// Sort linked list of 0s, 1s and 2s
ListNode* sortList(ListNode* head) {

    // Edge case: empty list or only one node
    if (head == NULL || head->next == NULL) {
        return head;
    }

    // Step 1: Create three dummy nodes
    ListNode* zeroHead = new ListNode(-1);
    ListNode* oneHead = new ListNode(-1);
    ListNode* twoHead = new ListNode(-1);

    // Step 2: Create pointers for three lists
    ListNode* zero = zeroHead;
    ListNode* one = oneHead;
    ListNode* two = twoHead;

    // Pointer to traverse original linked list
    ListNode* temp = head;

    // Step 3: Traverse the linked list
    while (temp != NULL) {

        if (temp->val == 0) {

            zero->next = temp;
            zero = zero->next;

        }
        else if (temp->val == 1) {

            one->next = temp;
            one = one->next;

        }
        else {

            two->next = temp;
            two = two->next;
        }

        // Move to next node
        temp = temp->next;
    }

    // Step 4: Connect all three lists

    zero->next = (oneHead->next)
                 ? oneHead->next
                 : twoHead->next;

    one->next = twoHead->next;

    two->next = NULL;

    // Step 5: Store new head
    ListNode* newHead = zeroHead->next;

    // Step 6: Delete dummy nodes
    delete zeroHead;
    delete oneHead;
    delete twoHead;

    return newHead;
}

