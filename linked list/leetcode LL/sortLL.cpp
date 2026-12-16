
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

// Find middle
Node* findMiddle(Node* head) {

    Node* slow = head;
    Node* fast = head->next;

    while (fast != NULL && fast->next != NULL) {

        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

// Merge two sorted lists
Node* mergeTwoLists(Node* list1, Node* list2) {

    Node* dummyNode = new Node(-1);
    Node* temp = dummyNode;

    while (list1 != NULL && list2 != NULL) {

        if (list1->data < list2->data) {

            temp->next = list1;
            temp = list1;
            list1 = list1->next;
        }
        else {

            temp->next = list2;
            temp = list2;
            list2 = list2->next;
        }
    }

    if (list1)
        temp->next = list1;
    else
        temp->next = list2;

    Node* result = dummyNode->next;
    delete dummyNode;

    return result;
}

// Merge Sort
Node* sortLL(Node* head) {

    if (head == NULL || head->next == NULL)
        return head;

    Node* middle = findMiddle(head);

    Node* right = middle->next;
    middle->next = NULL;

    Node* left = head;

    left = sortLL(left);
    right = sortLL(right);

    return mergeTwoLists(left, right);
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

    Node* head = new Node(4);
    head->next = new Node(2);
    head->next->next = new Node(1);
    head->next->next->next = new Node(3);

    head = sortLL(head);

    cout << "Sorted Linked List: ";
    printList(head);

    return 0;
}
