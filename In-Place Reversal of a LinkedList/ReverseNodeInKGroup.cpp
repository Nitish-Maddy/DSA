#include <iostream>
using namespace std;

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
     #define null NULL
     #define Node ListNode
     #define data val
     #define ed endl

   //Reverse 'times' Nodes starting from head
   void reverse(Node* head, int times) {
    Node* curr = head;
    Node* prev = null;

    while(times--) {
        Node* nex = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nex;
    }
    //No return needed because function is void
   }   
   ListNode* reverseKGroup(ListNode* head, int k) {
    if(head == null)
    return null;
    Node* left = head;
    Node* right;
    Node* res = null;
    Node* prevleft = null;
    int size = k;

     while(true)
     {
       right = left;
       for(int i = 0; i < size - 1; i++) {
        if(right == null)
        break;

        right = right->next;
       }

       if(right) {
        Node* nextleft = right->next;
        reverse(left, size);

        if(prevleft)
        prevleft->next = right;

        prevleft = left;

        if(res == null)
        res = right;

        left = nextleft;
       }
       else {
        if(prevleft)
        prevleft->next = left;
        if(res == null)
        res = left;

        break;
       }
     }

     return res;
   }
};

//helper to print linkedlist
void printList(ListNode* head) {
    while(head != null ) {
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

    Solution sol;
    head = sol.reverseKGroup(head, 2);

    printList(head);

    return 0;
    
}