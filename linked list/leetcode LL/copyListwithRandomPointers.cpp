
#include <iostream>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;
    Node* random;

    Node(int x) {
        data = x;
        next = NULL;
        random = NULL;
    }
};

// Step 1: Insert copied nodes between original nodes
void insertCopyInBetween(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        Node* nextElement = temp->next;

        Node* copy = new Node(temp->data);

        copy->next = nextElement;
        temp->next = copy;

        temp = nextElement;
    }
}

// Step 2: Connect random pointers
void connectRandomPointers(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        Node* copyNode = temp->next;

        if (temp->random != NULL) {
            copyNode->random = temp->random->next;
        }
        else {
            copyNode->random = NULL;
        }

        temp = temp->next->next;
    }
}

// Step 3: Separate copied and original lists
Node* getDeepCopyList(Node* head) {
    Node* temp = head;

    Node* dummyNode = new Node(-1);
    Node* res = dummyNode;

    while (temp != NULL) {

        // Creating new copied list
        res->next = temp->next;
        res = res->next;

        // Restoring original list
        temp->next = temp->next->next;
        temp = temp->next;
    }

    Node* newHead = dummyNode->next;
    delete dummyNode;

    return newHead;
}

// Main cloning function
Node* cloneLL(Node* head) {

    if (head == NULL) {
        return NULL;
    }

    insertCopyInBetween(head);

    connectRandomPointers(head);

    return getDeepCopyList(head);
}

// Print linked list
void printList(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << "Data: " << temp->data;

        if (temp->random != NULL) {
            cout << ", Random: " << temp->random->data;
        }
        else {
            cout << ", Random: NULL";
        }

        cout << endl;
        temp = temp->next;
    }
}

int main() {

    // Creating original linked list
    Node* head = new Node(7);
    head->next = new Node(13);
    head->next->next = new Node(11);
    head->next->next->next = new Node(10);
    head->next->next->next->next = new Node(1);

    // Connecting random pointers
    head->random = NULL;
    head->next->random = head;
    head->next->next->random = head->next->next->next->next;
    head->next->next->next->random = head->next->next;
    head->next->next->next->next->random = head;

    cout << "Original Linked List:" << endl;
    printList(head);

    // Creating deep copy
    Node* copiedHead = cloneLL(head);

    cout << "\nCopied Linked List:" << endl;
    printList(copiedHead);

    return 0;
}

