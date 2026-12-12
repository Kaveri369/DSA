
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }

    Node(int data, Node* next) {
        this->data = data;
        this->next = next;
    }
};

// Find Intersection of Two Linked Lists
Node* findIntersection(Node* firstHead, Node* secondHead) {

    if (firstHead == NULL || secondHead == NULL)
        return NULL;

    Node* temp1 = firstHead;
    Node* temp2 = secondHead;

    while (temp1 != temp2) {

        temp1 = temp1->next;
        temp2 = temp2->next;

        if (temp1 == temp2)
            return temp1;

        if (temp1 == NULL)
            temp1 = secondHead;

        if (temp2 == NULL)
            temp2 = firstHead;
    }

    return temp1;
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

    // Common intersecting part
    Node* common = new Node(8);
    common->next = new Node(10);

    // First Linked List: 1 -> 2 -> 8 -> 10
    Node* firstHead = new Node(1);
    firstHead->next = new Node(2);
    firstHead->next->next = common;

    // Second Linked List: 4 -> 5 -> 8 -> 10
    Node* secondHead = new Node(4);
    secondHead->next = new Node(5);
    secondHead->next->next = common;

    cout << "First Linked List: ";
    printList(firstHead);

    cout << "Second Linked List: ";
    printList(secondHead);

    Node* intersection = findIntersection(firstHead, secondHead);

    if (intersection != NULL) {
        cout << "Intersection Point: " << intersection->data;
    }
    else {
        cout << "No Intersection";
    }

    return 0;
}
