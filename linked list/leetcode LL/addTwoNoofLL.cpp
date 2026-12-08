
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        // Create a dummy node
        ListNode* dummy = new ListNode(0);

        // Used to connect new nodes
        ListNode* temp = dummy;

        // Stores carry
        int carry = 0;

        // Continue until both lists are empty and carry is 0
        while (l1 != NULL || l2 != NULL || carry) {

            int sum = 0;

            // Add first linked list value
            if (l1 != NULL) {
                sum += l1->val;
                l1 = l1->next;
            }

            // Add second linked list value
            if (l2 != NULL) {
                sum += l2->val;
                l2 = l2->next;
            }

            // Add previous carry
            sum += carry;

            // Calculate carry
            carry = sum / 10;

            // Create new node with the last digit
            ListNode* node = new ListNode(sum % 10);

            // Connect node to result
            temp->next = node;

            // Move temp forward
            temp = temp->next;
        }

        // Return result without dummy node
        return dummy->next;
    }
};

// Main function for VS Code testing
int main() {

    // First number: 342 (2 -> 4 -> 3)
    ListNode* l1 = new ListNode(2);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(3);

    // Second number: 465 (5 -> 6 -> 4)
    ListNode* l2 = new ListNode(5);
    l2->next = new ListNode(6);
    l2->next->next = new ListNode(4);

    Solution obj;

    ListNode* result = obj.addTwoNumbers(l1, l2);

    // Print answer
    while (result != NULL) {
        cout << result->val << " ";
        result = result->next;
    }

    return 0;
}

