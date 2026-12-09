## 01. Sort Llinked List of 0s, 1s and 2s

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/given-a-linked-list-of-0s-1s-and-2s-sort-it/1)

### Problem Description

**Task:** Given a linked list where nodes can contain values 0s, 1s, and 2s only. Your task is to rearrange the list so that all 0s appear at the beginning, followed by all 1s, and all 2s are placed at the end.Examples:Input: head = 1 → 2 → 2 → 1 → 2 → 0 → 2 → 2 Output: 0 → 1 → 1 → 2 → 2 → 2 → 2 → 2Explanation: All the 0s are segregated to the left end of the linked list, 2s to the right end of the list, and 1s in between. The final list will be: Input: head = 2 → 2 → 0 → 1 Output: 0 → 1 → 2 → 2Explanation: After arranging all the 0s, 1s and 2s in the given format, the output will be:

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-09 19:27:29
- **Status:** Correct
- **Marks:** 4

```cpp
/* Node is defined as
  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node* segregate(Node* head) {
        // code here
        Node*temp=head;
        if(head==NULL || head->next==NULL){
            return head;
        }
        //zero k liye head,tail
        Node*Zero_Head=NULL;
        Node*Zero_Tail=NULL;
        
        //one k liye head or tail
        Node*One_Head=NULL;
        Node*One_Tail=NULL;
        
        //two k liye head or tail
        Node*Two_Head=NULL;
        Node*Two_Tail=NULL;
        
        while(temp!=NULL){
            Node*nextnode=temp->next;
            temp->next=NULL;
            if(temp->data==0){
                if(Zero_Head==NULL){
                    Zero_Head=Zero_Tail=temp;
                }else{
                    Zero_Tail->next=temp;
                    Zero_Tail=temp;
                }
            }else if(temp->data==1){
                if(One_Head==NULL){
                    One_Head=One_Tail=temp;
                }else{
                    One_Tail->next=temp;
                    One_Tail=temp;
                }
            }else{
                if(Two_Head==NULL){
                    Two_Head=Two_Tail=temp;
                }else{
                    Two_Tail->next=temp;
                    Two_Tail=temp;
                }
            }
            temp=nextnode;
        }
        if(Zero_Tail!=NULL){
            if(One_Head!=NULL){
                Zero_Tail->next=One_Head;
            }else{
                Zero_Tail->next=Two_Head;
            }
            
        }
        if(One_Tail!=NULL){
            One_Tail->next=Two_Head;
        }
        if(Zero_Head!=NULL){
            return Zero_Head;
        }else if(One_Head!=NULL){
            return One_Head;
        }else{
            return Two_Head;
        }
        
    }
};
```

*Generated on: 12/9/2026, 7:29:49 PM*