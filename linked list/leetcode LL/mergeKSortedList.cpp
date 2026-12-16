
#include <iostream>
#include <vector>
using namespace std;

// Node structure
struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

class Solution {
public:

    // Merge two sorted linked lists
    ListNode* merge(ListNode* list1, ListNode* list2) {

        ListNode* dummyNode = new ListNode(-1);
        ListNode* res = dummyNode;

        while (list1 != NULL && list2 != NULL) {

            if (list1->val < list2->val) {
                res->next = list1;
                res = list1;
                list1 = list1->next;
            }
            else {
                res->next = list2;
                res = list2;
                list2 = list2->next;
            }
        }

        // Attach remaining nodes
        if (list1)
            res->next = list1;
        else
            res->next = list2;

        ListNode* result = dummyNode->next;
        delete dummyNode;

        return result;
    }

    // Merge K sorted linked lists
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if (lists.size() == 0)
            return NULL;

        ListNode* head = lists[0];

        for (int i = 1; i < lists.size(); i++) {
            head = merge(head, lists[i]);
        }

        return head;
    }
};

// Print linked list
void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {

    // First sorted list: 1 -> 4 -> 5
    ListNode* l1 = new ListNode(1);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(5);

    // Second sorted list: 1 -> 3 -> 4
    ListNode* l2 = new ListNode(1);
    l2->next = new ListNode(3);
    l2->next->next = new ListNode(4);

    // Third sorted list: 2 -> 6
    ListNode* l3 = new ListNode(2);
    l3->next = new ListNode(6);

    vector<ListNode*> lists = {l1, l2, l3};

    Solution obj;

    ListNode* ans = obj.mergeKLists(lists);

    cout << "Merged K Sorted Lists: ";
    printList(ans);

    return 0;
}
