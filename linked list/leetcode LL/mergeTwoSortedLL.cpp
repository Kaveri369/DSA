
#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list
struct ListNode {
    int val;
    ListNode* next;

    // Default constructor
    ListNode() : val(0), next(nullptr) {}

    // Constructor with value
    ListNode(int x) : val(x), next(nullptr) {}

    // Constructor with value and next pointer
    ListNode(int x, ListNode* next)
        : val(x), next(next) {}
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {

        // If first list is empty, return second list
        if (l1 == NULL) return l2;

        // If second list is empty, return first list
        if (l2 == NULL) return l1;

        // Ensure l1 starts with the smaller value
        if (l1->val > l2->val)
            swap(l1, l2);

        // Save the head of the merged linked list
        ListNode* res = l1;

        // Continue until one list becomes empty
        while (l1 != NULL && l2 != NULL) {

            // Temporary pointer
            ListNode* tmp = NULL;

            // Traverse l1 while its values are smaller
            // than or equal to the current l2 value
            while (l1 != NULL && l1->val <= l2->val) {

                // Keep track of the previous node
                tmp = l1;

                // Move to the next node
                l1 = l1->next;
            }

            // Connect the last smaller node to l2
            tmp->next = l2;

            // Swap the pointers to continue merging
            swap(l1, l2);
        }

        // Return the merged linked list
        return res;
    }
};

// Function to print linked list
void printList(ListNode* head) {

    // Traverse until NULL
    while (head != NULL) {

        cout << head->val << " ";

        // Move to next node
        head = head->next;
    }

    cout << endl;
}

int main() {

    // First linked list: 1 -> 2 -> 4
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(2);
    l1->next->next = new ListNode(4);

    // Second linked list: 1 -> 3 -> 4
    ListNode* l2 = new ListNode(1);
    l2->next = new ListNode(3);
    l2->next->next = new ListNode(4);

    // Create Solution object
    Solution obj;

    // Merge both sorted linked lists
    ListNode* result = obj.mergeTwoLists(l1, l2);

    // Print merged linked list
    cout << "Merged Linked List: ";
    printList(result);

    return 0;
}

