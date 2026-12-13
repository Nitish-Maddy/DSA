#include <iostream>
using namespace std;

//Structure of one linked-list node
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
    ListNode* reverseEventLengthGroups(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = NULL;
        int groupSize = 1;
        while(curr != NULL) {
            //Count the actual Number of nodes in this group
            int actualSize = 0;
            ListNode* temp = curr;

            while(temp != NULL && actualSize < groupSize) {
                actualSize++;
                temp = temp->next;
            }

            //Reverse only when the actual group length is even
            if(actualSize % 2 == 0) {
                ListNode* groupTail = curr;
                ListNode* groupPrev = temp;

                //Reverse the current group
                for(int i = 0; i < actualSize; i++) {
                    ListNode* nextNode = curr->next;
                    curr->next = groupPrev;
                    groupPrev = curr;
                    curr = nextNode;
                }

                //Connect the previous part to reversed group
                if(prev != NULL) {
                    prev->next = groupPrev;
                }
                else{
                    //odd length group: do not reverse it
                    for(int i = 0; i < actualSize; i++) {
                        prev = curr;
                        curr = curr->next;
                    }
                }

                //Prepare for next group
                groupSize++;
            }
            return head;
        }
    }
};

//Print all Nodes
void printList(ListNode* head) {
    while(head != NULL) {
        cout << head->val;

        if(head->next != NULL) {
            cout << "->";
        }
        head = head->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = new ListNode(5);
    head->next = new ListNode(2);
    head->next->next = new ListNode(6);
    head->next->next->next = new ListNode(3);
    head->next->next->next->next = new ListNode(9);
    head->next->next->next->next->next = new ListNode(1);
    head->next->next->next->next->next->next = new ListNode(7);
    head->next->next->next->next->next->next->next = new ListNode(3);
    head->next->next->next->next->next->next->next->next = new ListNode(8);
    head->next->next->next->next->next->next->next->next->next = new ListNode(4);

    Solution sol;
    head = sol.reverseEventLengthGroups(head);
    printList(head);
    return 0;
}