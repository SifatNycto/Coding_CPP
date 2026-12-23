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
| **Input** | | O(N) with tail <br> O($N^N$) without tail |
| **Sorting** | | |
| | | |

