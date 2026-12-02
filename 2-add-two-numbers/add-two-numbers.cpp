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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // Step 1: Dummy node create kiya.
        // Ye answer linked list ka starting point hai.
        ListNode*dummy=new ListNode(0);
        //temp node m dummy ko copy krliya h
        //// temp answer linked list ke last node ko point karega.
        ListNode*temp=dummy;
        int carry=0;// Carry ko initially 0 rakha.

        // Jab tak kisi bhi list mein node bachi hai
        // ya carry available hai, loop chalta rahega.
        while(l1!=NULL || l2!=NULL||carry>0){
            int sum=0; // Har iteration mein sum ko 0 se initialize karenge.

            // Agar first linked list mein node available hai
            if(l1!=NULL){
                sum+=l1->val;// Current node ki value sum mein add karo.
                l1=l1->next;// First list ke next node par move karo.
            }

            // Agar second linked list mein node available hai
            if(l2!=NULL){
                sum+=l2->val; // Current node ki value sum mein add karo.
                l2=l2->next;// Second list ke next node par move karo.
            }
            sum+=carry;// Previous iteration ka carry bhi add karege.
            carry=sum/10; // Sum ko 10 se divide karke new carry nikalo.divide isliye kr he kyuki last node m unit digit  hi rhegi uske aage wali carry hojyegi jese sum 10 aaya to yaha carry 1 hogi or 0 new node m aajyega 
            ListNode*node=new ListNode(sum%10); // Sum ka remainder answer list mein store hoga.
            temp->next=node;// New node ko answer linked list ke end mein connect karege
            temp=temp->next; // temp ko newly inserted node par move karo.
        }
         // Dummy node ko skip karke actual answer return karo.
        return dummy->next;
        
    
        
    }
};