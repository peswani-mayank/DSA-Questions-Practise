## 01. Insert in a Singly Linked List

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/insertion-at-a-given-position-in-a-linked-list/1)

### Problem Description

**Task:** Given the head of a Singly Linked List, a position pos and value val. Insert the val data at the given position (1-based index) of the Linked List and return the head of the modified Linked List.Examples:Input: head[] = [1, 3], pos = 3, val = 4Output: 1 - > 3 - > 4Explanation: After inserting 4 at position 3 we'll get our linked list as - Input: head[] = [1, 2, 9], pos = 2, val = 5Output: 1 - > 5 - > 2 - > 9Explanation: After inserting 5 at position 2 we'll get our linked list as -

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-13 22:10:15
- **Status:** Correct
- **Marks:** 2

```cpp
/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
}; */

class Solution {
  public:
    Node* insertPos(Node* head, int pos, int val) {
        // code here
         Node*newnode=new Node(val);
         if(head==NULL){
             return newnode;
         }
         
        Node*temp=head;
       
        if(pos==1){
            newnode->next=head;
            return newnode;
        }
        if(temp==NULL){
            delete newnode;
            return head;
        }
        for(int i=1;i<pos-1&& temp!=NULL;i++){
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
        return head;
    }
};
```

*Generated on: 12/13/2026, 10:10:53 PM*