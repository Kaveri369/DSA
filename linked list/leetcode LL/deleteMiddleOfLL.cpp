
#include <iostream>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class Solution {
public:
    Node* deleteMiddle(Node* head) {

        if (head == NULL || head->next == NULL)
            return NULL;

        Node* slow = head;
        Node* fast = head->next->next;

        while (fast != NULL && fast->next != NULL) {

            slow = slow->next;
            fast = fast->next->next;
        }

        // Delete the middle node
        slow->next = slow->next->next;

        return head;
    }
};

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

    Solution obj;

    cout << "Original List: ";
    printList(head);

    head = obj.deleteMiddle(head);

    cout << "After Deleting Middle: ";
    printList(head);

    return 0;
}
