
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

    // Recursive helper function
    int addHelper(ListNode* temp) {

        // Base case
        if (temp == NULL) {
            return 1;
        }

        // Recursive call to the last node
        int carry = addHelper(temp->next);

        // Add carry to current node
        temp->val += carry;

        // If value is less than 10, no carry
        if (temp->val < 10) {
            return 0;
        }

        // Otherwise, propagate carry
        temp->val = 0;
        return 1;
    }

    ListNode* plusOne(ListNode* head) {

        int carry = addHelper(head);

        // If carry remains, create a new head
        if (carry == 1) {
            ListNode* newNode = new ListNode(1);
            newNode->next = head;
            head = newNode;
        }

        return head;
    }
};
