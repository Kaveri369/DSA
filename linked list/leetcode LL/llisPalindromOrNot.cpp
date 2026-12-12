
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Reverse Linked List using Recursion
Node* reverseLinkedList(Node* head) {
    if (head == NULL || head->next == NULL)
        return head;

    Node* newHead = reverseLinkedList(head->next);
    Node* front = head->next;

    front->next = head;
    head->next = NULL;

    return newHead;
}

// Check if Linked List is Palindrome
bool isPalindrome(Node* head) {

    if (head == NULL || head->next == NULL)
        return true;

    Node* slow = head;
    Node* fast = head;

    // Find the middle
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Reverse the second half
    Node* newHead = reverseLinkedList(slow->next);

    Node* first = head;
    Node* second = newHead;

    // Compare both halves
    while (second != NULL) {
        if (first->data != second->data) {
            reverseLinkedList(newHead);
            return false;
        }

        first = first->next;
        second = second->next;
    }

    // Restore original linked list
    reverseLinkedList(newHead);

    return true;
}

// Print Linked List
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Main Function
int main() {

    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(2);
    head->next->next->next = new Node(1);

    cout << "Original Linked List: ";
    printList(head);

    if (isPalindrome(head)) {
        cout << "Linked List is Palindrome";
    }
    else {
        cout << "Linked List is NOT Palindrome";
    }

    return 0;
}
