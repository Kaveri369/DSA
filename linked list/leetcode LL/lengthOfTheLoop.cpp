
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
};

// Find Length of Loop
int findLength(Node* slow, Node* fast) {

    int cnt = 1;
    fast = fast->next;

    while (slow != fast) {
        cnt++;
        fast = fast->next;
    }

    return cnt;
}

// Detect Cycle and Calculate Length
int lengthOfLoop(Node* head) {

    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {

        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return findLength(slow, fast);
        }
    }

    return 0;
}

int main() {

    // Create Linked List
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Create Cycle: 5 -> 3
    head->next->next->next->next->next = head->next->next;

    int ans = lengthOfLoop(head);

    cout << "Length of Loop: " << ans;

    return 0;
}
