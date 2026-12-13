
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Reverse the linked list
Node* reverseLinkedList(Node* head) {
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

// Find kth node
Node* getKthNode(Node* temp, int k) {
    k -= 1;

    while (temp != NULL && k > 0) {
        k--;
        temp = temp->next;
    }

    return temp;
}

// Reverse nodes in groups of k
Node* KReverse(Node* head, int k) {

    Node* temp = head;
    Node* prevLast = NULL;

    while (temp != NULL) {

        Node* kThNode = getKthNode(temp, k);

        // If k nodes are not available
        if (kThNode == NULL) {
            if (prevLast) {
                prevLast->next = temp;
            }
            break;
        }

        Node* nextNode = kThNode->next;

        kThNode->next = NULL;

        // Reverse current group
        reverseLinkedList(temp);

        if (temp == head) {
            head = kThNode;
        }
        else {
            prevLast->next = kThNode;
        }

        prevLast = temp;
        temp = nextNode;
    }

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

    cout << "Original Linked List: ";
    printList(head);

    head = KReverse(head, k);

    cout << "After K Group Reversal: ";
    printList(head);

    return 0;
}
