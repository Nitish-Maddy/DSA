#include <iostream>
using namespace std;

struct ListNode {
   int val;
   ListNode* next;

   ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
    public:
    #define null NULL
    #define Node ListNode

    ListNode* rotateRight(ListNode* head, int k) {
        if(head == null)   //case1: Empty List
        return null;

        //Step1: find the last node and calculate length
        Node* last = head;  
        int n = 1;

        while(last->next != null) {
            n++;
            last = last->next;
        }

        //Step2: Remove unnecessary full rotations
        k = k % n;

        //if k is 0, list remain unchanged
        if(k == 0)
        return head;

        //Step3: find the new last node
        //Its position is n-k(1-based indexing)
        Node* t = head;
        int count = 1;

        while(t != null) {
            if(count == (n-k))
            break;
            count++;
            t = t->next;
        }

        //Connect the last node to old head
        last->next = head;

        // Step4: New head is the node after t
        Node* res = t->next;

        //Step5: Break the circular connection
        t->next = null;

        return res;
    }
};

//Print the linked list
void printList(ListNode* head) {
    while (head != null) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    int k = 2;

    Solution obj;
    head = obj.rotateRight(head, k);
    cout << "Rotated list: ";
    printList(head);

    return 0;
}