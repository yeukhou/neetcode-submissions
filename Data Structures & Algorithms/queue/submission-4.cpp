struct Node
{
    int val;
    Node* prev;
    Node* next;

    Node(int v): val(v), prev(nullptr), next(nullptr) {};
};

class Deque {
private:
    Node* dummyHead;
    Node* dummyTail;

public:
    Deque() {
        // 所谓initialize an empty queue就是
        // 先初始化 dummy head and tail nodes
        dummyHead = new Node(0);
        // Node* dummyHead = (Node*) malloc (sizeof(Node));
        // dummyHead[0] = 0;

        dummyTail = new Node(0);
        // Node* dummyTail = (Node*) malloc (sizeof(Node));
        // dummyTail[0] = 0;

        // 然后 connect dummy head and tail nodes
        // 否则它们各自的 prev 和 next 还都是空指针
        dummyHead->next = dummyTail;
        dummyTail->prev = dummyHead;
    }

    bool isEmpty() {
        // 也就是说 dummyHead 的下一个元素就是 dummyTail
        return dummyHead->next == dummyTail;
    }

    void append(int value) {
        Node* newNode = new Node(value);
        // Node* newNode = (Node*) malloc (sizeof(Node));
        // newNode[0] = value;

        Node* prevNode = dummyTail->prev; // 获取当前尾部元素的内存地址

        newNode->next = dummyTail;
        newNode->prev = prevNode;

        prevNode->next = newNode;
        dummyTail->prev = newNode;
    }

    void appendleft(int value) {
        Node* newNode = new Node(value);
        // Node* newNode = (Node*) malloc (sizeof(Node));
        // newNode[0] = value;

        Node* nextNode = dummyHead->next; // 获取当前头部元素的内存地址

        newNode->next = nextNode;
        newNode->prev = dummyHead;

        nextNode->prev = newNode;
        dummyHead->next = newNode;
    }

    int pop() {
        if (isEmpty())
            return -1;
        
        Node* targetNode = dummyTail->prev; // 获取当前尾部元素的内存地址
        Node* prevNode = targetNode->prev; // 顺便记下来它前一个（将来的尾）元素的内存地址

        int value = targetNode->val;

        prevNode->next = dummyTail;
        dummyTail->prev = prevNode;

        delete targetNode; // 释放该地址

        return value;
    }

    int popleft() {
        if (isEmpty())
            return -1;

        Node* targetNode = dummyHead->next; // 获取当前头部元素的内存地址
        Node* nextNode = targetNode->next; // 顺便记下来它后一个（将来的头）元素的内存地址

        int value = targetNode->val;

        dummyHead->next = nextNode;
        nextNode->prev = dummyHead;

        delete targetNode; // 释放该地址

        return value;
    }
};
