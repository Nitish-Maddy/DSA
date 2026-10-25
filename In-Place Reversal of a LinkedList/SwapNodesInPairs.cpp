#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};

class Solution {
public:
    #define null NULL
    #define Node ListNode
    #define data val
    #define ed endl
    
    //Reverse 'times' nodes starting from head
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
    ListNode* swapPairs(ListNode* head) {
        if(head == null)
        return null;
        Node* left = head;
        Node* right;
        Node* res = null;
        Node* prevleft = null;
        int size = 2;
        
        while(true)
        {
            right = left;
            for(int i = 0; i < size - 1; i++) { //find the second node of the pair
                if(right == null)
                break;

                right = right->next;
            }

            if(right) {   //left right mil chuka hai
                Node* nextleft = right->next;
                reverse(left, size);  //Reverse the pair
                if(prevleft)  //Connect the previous pair to this pair
                prevleft->next = right;

                prevleft = left; //'left' is now the last node of this pair

                if(res == null) // Save the new head of the list
                res = right;

                left = nextleft;  //Move the next pair
            }
            else{
                //khatam hai sab
                //If one node remains, keep it as it is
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

//Print the linkedlist
void printList(ListNode* head) {
    while(head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout <<ed;
}

int main() {
    Node* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution obj;
    head = obj.swapPairs(head);
    printList(head);

    return 0;
}