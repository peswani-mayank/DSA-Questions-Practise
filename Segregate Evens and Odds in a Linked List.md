## 01. Segregate Evens and Odds in a Linked List

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/segregate-even-and-odd-nodes-in-a-linked-list5035/1)

### Problem Description

**Task:** Given the head of a singly linked list, rearrange the list in place so that all nodes containing even values appear before nodes containing odd values. Return the head of the modified linked list.

> **Note:** The relative order of the even nodes and the odd nodes should remain unchanged.

#### Examples

##### Example 1

- **Input:**
```text
Output: 8 - > 2 - > 4 - > 6 - > 17 - > 15 - > 9Explanation: Since 8, 2, 4, and 6 are even, they appear first in the list, followed by the odd numbers 17, 15, and 9.
```

##### Example 2

- **Input:**
```text
Output: 1 - > 3 - > 5 - > 7Explanation: There is no even number, so no modification is needed.
```

#### Constraints

- **1.** `1 ≤ number of nodes ≤ 10⁵¹ ≤ node- > data ≤ 10⁵`

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-09 20:00:15
- **Status:** Correct
- **Marks:** 4

```cpp
/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
}; */
class Solution {
  public:
    Node* divide(Node* head) {
        // code here
        Node*temp=head;
        if(head==NULL || head->next==NULL){
            return head;
        }
        //odd values ka head node or tail node
        Node*Odd_Head=NULL;
        Node*Odd_Tail=NULL;
        //even values ka head node or tail node
        Node*Even_Head=NULL;
        Node*Even_Tail=NULL;
        while(temp!=NULL){
            Node*nextnode=temp->next;
            temp->next=NULL;
            if(temp->data%2==0){
                if(Even_Head==NULL){
                    Even_Head=Even_Tail=temp;
                }else{
                    Even_Tail->next=temp;
                    Even_Tail=temp;
                }
            }else{
                if(Odd_Head==NULL){
                    Odd_Head=Odd_Tail=temp;
                }else{
                    Odd_Tail->next=temp;
                    Odd_Tail=temp;
                }
            }
            temp=nextnode;
        }
        if(Even_Head==NULL){
            return Odd_Head;
        }
        Even_Tail->next=Odd_Head;
        return Even_Head;
    }
};
```

*Generated on: 12/9/2026, 8:00:51 PM*