# Node

```cpp
class Node
{
    public:
        int val;
        Node* next;

        Node(int val)
        {
            this->val = val;
            this->next = NULL;
        }
};
```

# Complexity
| Operation | Sub-operation | Complexity |
| --- | --- | --- |
| **Insertion** | at Head | O(1) |
| | at Tail | O(N) without tail <br> O(1) with tail |
| | at any position | O(N) |
| **Deletion** | at Head | O(1) |
| | at Tail | O(N) |
| | at any position | O(N) |
| **Printing** | Forward | O(N) |
| | Backward | O(N) -> using recursion|
| **Input** | | O(N) with tail <br> O($N^2$) without tail |
| **Sorting** | | O($N^2$) |



---

# Sort Linked List
```cpp
// Complexity if O(N^2) \\ O(N*N)
void sort_linkedlist(Node* head)
{
    for (Node* iTemp = head; iTemp->next != NULL; iTemp = iTemp->next)
    {
        for (Node* jTemp = iTemp->next; jTemp != NULL; jTemp = jTemp->next)
        {
            if (iTemp->val > jTemp->val)
            {
                swap(iTemp->val, jTemp->val);
            }
        }
    }
}
```


---


# Comparison of all operation's Complexity between Array, Singly and Doubly linkedlist

| **Operation** | **Array** | **Singly** | **Doubly** |
| :---: | :---: | :---: | :---: |
| Insert at Head | O(N) | O(1) | O(1) |
| Insert at Tail | O(1) | O(1) | O(1) |
| Insert at any Position | O(N) | O(N) | O(N) |
| Delete at Head | O(N) | O(1) | O(1) |
| Delete at Tail | O(1) | O(N) | O(1) |
| Delete at any Position | O(N) | O(N) | O(N) |