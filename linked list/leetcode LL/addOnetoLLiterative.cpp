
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

// Function to reverse the linked list
Node* reverse(Node* head) {

    Node* prev = NULL;
    Node* curr = head;

    while (curr != NULL) {
        Node* nextNode = curr->next;

        curr->next = prev;

        prev = curr;
        curr = nextNode;
    }

    return prev;
}

// Function to add one to the linked list
Node* addOne(Node* head) {

    // Reverse the linked list
    head = reverse(head);

    Node* temp = head;
    int carry = 1;

    // Add carry to each node
    while (temp != NULL) {

        temp->data = temp->data + carry;

        if (temp->data < 10) {
            carry = 0;
            break;
        }
        else {
            temp->data = 0;
            carry = 1;
        }

        temp = temp->next;
    }

    // If carry is still 1
    if (carry == 1) {

        Node* newNode = new Node(1);

        head = reverse(head);

        newNode->next = head;

        return newNode;
    }

    // Reverse the linked list again
    head = reverse(head);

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

// Main function
int main() {

    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(9);

    cout << "Original List: ";
    printList(head);

    head = addOne(head);

    cout << "After Adding One: ";
    printList(head);

    return 0;
}
