/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        // Agar list empty hai ya sirf ek node hai, toh return kar do
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode*temp=head;// Starting node ko point karega
        ListNode*EvenNode=temp->next;// Second node (even position) ko point karega
        ListNode*OddNode=temp;// First node (odd position) ko point karega
        ListNode*EvenHead=temp->next;// Even list ke starting node ko save karna
        // Jab tak even node aur uske next node available hain
        while(EvenNode!=NULL && EvenNode->next!=NULL){
            OddNode->next=OddNode->next->next;// Odd node ko next odd-position node se connect karo
            EvenNode->next=EvenNode->next->next;// Even node ko next even-position node se connect karo
            OddNode=OddNode->next;// Odd pointer ko next odd node par move karo
            EvenNode=EvenNode->next; // Even pointer ko next even node par move karo
        }
        OddNode->next=EvenHead; // Odd-position list ke end ko even-position list ke start se connect karo
        return head;// Segregated linked list return karo
        
    }
};