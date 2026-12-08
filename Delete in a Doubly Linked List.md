## 01. Delete in a Doubly Linked List

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/delete-node-in-doubly-linked-list/1)

### Problem Description

**Task:** Given the head of a doubly linked list and an integer k, delete the node at the kth position (1-based indexing) and return the head of the modified list.Examples:Input: k = 3,Output: 1 < - > 3

#### Examples

##### Example 1

- **Explanation:** After deleting the node at position 3 (position starts from 1), the updated linked list is 1 < - > 3.Input: k = 1,Output: 5 < - > 2 < - > 9Explanation: After deleting the node at position 1, the updated linked list is 5 < - > 2 < - > 9.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-08 20:07:59
- **Status:** Correct
- **Marks:** 2

```cpp
/* Structure of Doubly Linked List Node
class Node {
	public:
	int data;
	Node *next;
	Node *prev;
	
	Node(int val) {
		data = val;
		this->next = this->prev = nullptr;
	}
};*/

class Solution {
  public:
    Node* delPos(Node* head, int k) {
        // code here
        Node*temp=head;
        int count=0;
        while(temp!=NULL){
            count++;
            if(count==k){
                break;
            }
            temp=temp->next;
        }
        Node*prev1=temp->prev;
        Node*next1=temp->next;
        if(prev1==NULL && next1==NULL){
            return NULL;
        }else if(prev1==NULL){
            Node*next2=head->next;
            head=head->next;
            next2->prev=NULL;
            delete temp;
            return head;
        }else if(next1==NULL){
            
            Node*previous=temp->prev;
            delete temp;
            previous->next=NULL;
            return head;
        }else{
            prev1->next=next1;
            next1->prev=prev1;
            temp->next=NULL;
            temp->prev=NULL;
            delete temp;
        }
        return head;
    }
};
```

*Generated on: 12/8/2026, 8:08:36 PM*