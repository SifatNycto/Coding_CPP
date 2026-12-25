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

---

# Taking Input || Reading List
```cpp
void read_list(Node* &head, Node* &tail)
{
    int val;
    while(true)
    {
        cin >> val;
        if (val == -1) break;

        insert_at_tail(head, tail, val);
    }
}
```

---

# Print Linkedlist
```cpp
void print_linkedlist(Node* head)
{
    Node* temp = head;
    cout << "head";
    while (temp != NULL)
    {
        cout << " -> " << temp->val;
        temp = temp->next;
    }
}
```

---
# Free the Memory
```cpp
void free_list(Node* head)
{
    while (head != NULL)
    {
        Node* nxt = head->next;
        delete head;
        head = nxt;
    }
}
```

---

# Delete at any position 
```cpp
void delete_at_any_position(Node* &head, Node* &tail, int index)
{
    if (head == NULL || index < 0) return;

    if (index == 0)
    {
        Node* deleteNode = head;
        head = head->next;
        if (head == NULL) tail = NULL;
        delete deleteNode;
        return;
    }

    Node* temp = head;
    for (int i = 0; i < index - 1 && temp->next != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp->next == NULL) return;

    Node* deleteNode = temp->next;
    temp->next = deleteNode->next;
    if (temp->next == NULL) tail = temp;
    delete deleteNode;
}
```
> another one
```cpp
void delete_from_any_pos(Node* &head,Node* &tail,int pos){ //O(N)
    if(head==NULL){
        return;
    }
    if(pos == 0){
        delete_at_head(head,tail);
        return;
    }
    Node * tmp = head;
    for(int i = 1; i < pos; i++){
        if(tmp->next == NULL){
            return;
        }
        tmp = tmp->next;
    }
    if(tmp->next == NULL){
         return;
    }
    Node* deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    if(deleteNode == tail){
        tail = tmp;
    }
    delete deleteNode;
}
```
