## 01. Array to Linked List

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/introduction-to-linked-list/1)

### Problem Description

**Task:** You are given an array arr[] of integers. You have to construct a singly linked list from the elements of the arr[] and return the head of the linked list.Examples:Input: arr[] = [1, 2, 3, 4, 5]

#### Examples

##### Example 1

- **Output:**
```text
10 - > 11 - > 12 - > 13 - > 14
```
- **Explanation:** Linked list for the given array will be,

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n)
- **Expected Auxiliary Space Complexity:** O(n)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-03 16:53:26
- **Status:** Correct
- **Marks:** 2

```cpp
/* Linked List Node Structure
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node* arrayToList(vector<int>& arr) {
        // code here
        int n=arr.size();
        Node*head=new Node(arr[0]);
        Node*temp=head;
        for(int i=1;i<n;i++){
            Node*newnode=new Node(arr[i]);
            temp->next=newnode;
            temp=newnode;
        }
        return head;
        
    }
};
```

*Generated on: 12/3/2026, 4:53:56 PM*