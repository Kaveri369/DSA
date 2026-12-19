
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int data) {
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
};

// Remove duplicates from sorted DLL
Node* removeDuplicates(Node* head) {

    Node* temp = head;

    while (temp != NULL && temp->next != NULL) {

        Node* nextNode = temp->next;

        while (nextNode != NULL &&
               nextNode->data == temp->data) {

            Node* duplicate = nextNode;

            nextNode = nextNode->next;

            delete duplicate;
        }

        temp->next = nextNode;

        if (nextNode != NULL) {
            nextNode->prev = temp;
        }

        temp = temp->next;
    }

    return head;
}

// Print linked list
void printList(Node* head) {

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

int main() {

    // Creating sorted doubly linked list
    Node* head = new Node(1);

    head->next = new Node(1);
    head->next->prev = head;

    head->next->next = new Node(2);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(2);
    head->next->next->next->prev = head->next->next;

    head->next->next->next->next = new Node(3);
    head->next->next->next->next->prev =
        head->next->next->next;

    cout << "Original List: ";
    printList(head);

    head = removeDuplicates(head);

    cout << "After Removing Duplicates: ";
    printList(head);

    return 0;
}
