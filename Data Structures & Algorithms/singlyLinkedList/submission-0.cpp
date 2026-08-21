struct Node
{
    int data;
    Node* next;
    Node(int data): data(data), next(nullptr) {};
};

class LinkedList {
private:
    Node* head;
    Node* tail;
    int size;
public:
    LinkedList() : head(nullptr), tail(nullptr), size(0) {}

    int get(int index) {
        if (index > size - 1)
        {
            return -1;
        }

        Node* curr = head;
        for (int i = 0; i < index; ++i)
        {
            curr = curr->next;
        }
        return curr->data;
    }

    void insertHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        if (size == 0) tail = newNode; // 这种情况没考虑到
        size++; // 总是忘记 size
    }
    
    void insertTail(int val) {
        Node* newNode = new Node(val);
        if (size == 0) {
            // 这种情况没考虑到
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;  // tail 也得更新
        }
        size++; // 总是忘记 size
    }

    bool remove(int index) {
        if (index > size - 1)
        {
            return false;
        }

        if(0 == index)
        {
            Node* temp = head;
            head = head->next;
            if (size == 1) tail = nullptr; // 总是忘记 tail
            delete temp;
        } else {
            Node* curr = head;
            for (int i = 0; i < index - 1; ++i)
            {
                curr = curr->next;
            }
            Node* temp = curr->next;
            curr->next = temp->next;
            if (index == size - 1) tail = curr; // 总是忘记 tail
            delete temp;
        }
        size--; // 总是忘记 size
        return true;
    }

    vector<int> getValues() 
    {
        vector<int> values;
        Node* curr = head;
        while (curr != nullptr) 
        {
            values.emplace_back(curr->data);
            curr = curr->next;
        }
        return values;
    }
};

