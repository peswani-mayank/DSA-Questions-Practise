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
    ListNode* reverseList(ListNode* head) {
        // temp ko initially head par point karwaya
        ListNode*temp=head;
        // prev initially NULL hoga kyunki first node ke pehle koi node nahi hai
        ListNode*prev=NULL;
        // Jab tak temp NULL nahi hota, tab tak traversal chalegi
        while(temp!=NULL){
            // Current node ke next node ka address save kar liya
            // Taaki link reverse karte time baaki list lose na ho
            ListNode*front=temp->next;
            // Current node ka next pointer reverse kar diya
            // Ab current node, previous node ko point karega
            temp->next=prev;
            prev=temp;// prev ko current node par move kar diya
            temp=front;// temp ko next node par move kar diya
        }
        return prev;// Loop complete hone par prev new head ko point karega
    }
};
//time:o(n)
//sapce:o(1)