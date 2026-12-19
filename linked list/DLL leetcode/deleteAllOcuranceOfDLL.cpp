
#include <iostream>
using namespace std;

// Doubly Linked List Node
class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = NULL;
        prev = NULL;
    }
};

// Delete all occurrences of k
Node* deleteAllOccurrences(Node* head, int k) {

    Node* temp = head;

    while (temp != NULL) {

        if (temp->data == k) {

            // Update head if deleting first node
            if (temp == head) {
                head = temp->next;
            }

            Node* nextNode = temp->next;
            Node* prevNode = temp->prev;

            // Update previous pointer of next node
            if (nextNode != NULL) {
                nextNode->prev = prevNode;
            }

            // Update next pointer of previous node
            if (prevNode != NULL) {
                prevNode->next = nextNode;
            }

            // Delete current node
            delete temp;

            // Move to next node
            temp = nextNode;
        }
        else {
            temp = temp->next;
        }
    }

    return head;
}

// Print doubly linked list
void printList(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {

    // Creating doubly linked list
    Node* head = new Node(2);

    head->next = new Node(2);
    head->next->prev = head;

    head->next->next = new Node(10);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(8);
    head->next->next->next->prev = head->next->next;

    head->next->next->next->next = new Node(2);
    head->next->next->next->next->prev =
        head->next->next->next;

    cout << "Original Linked List: ";
    printList(head);

    int k = 2;

    head = deleteAllOccurrences(head, k);

    cout << "After Deletion: ";
    printList(head);

    return 0;
}
