
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

// Find kth node
Node* findNthNode(Node* temp, int k) {
    int cnt = 1;

    while (temp != NULL) {
        if (cnt == k) return temp;

        cnt++;
        temp = temp->next;
    }

    return temp;
}

// Rotate linked list
Node* rotate(Node* head, int k) {

    if (head == NULL || k == 0) return head;

    Node* tail = head;
    int len = 1;

    // Find length and tail
    while (tail->next != NULL) {
        tail = tail->next;
        len += 1;
    }

    // If k is multiple of length
    if (k % len == 0) return head;

    k = k % len;

    // Attach tail to head
    tail->next = head;

    // Find new last node
    Node* newLastNode = findNthNode(head, len - k);

    // Update head
    head = newLastNode->next;

    // Break circular linked list
    newLastNode->next = NULL;

    return head;
}

// Print linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {

    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    int k = 2;

    cout << "Original List: ";
    printList(head);

    head = rotate(head, k);

    cout << "Rotated List: ";
    printList(head);

    return 0;
}
