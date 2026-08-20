class DynamicArray {
private:
    int* arr; // a pointer to the underlying storage
    int cap; // a variable to track the total capacity
    int length; // a variable to track the current elements added
public:

    DynamicArray(int capacity) {
        cap = capacity;
        length = 0;
        arr = (int*) malloc(capacity * sizeof(int));
    }

    int get(int i) {
        return *(arr+i);
    }

    void set(int i, int n) {
        *(arr+i) = n;
    }

    void pushback(int n) {
        if (cap == length)
        {
            resize();
        }

        *(arr+length) = n;
        length++; // 记得
    }

    int popback() {
        length--; // 记得
        int lastElement = *(arr+length);
        return lastElement;
    }

    void resize() {
        cap *= 2; // 记得
        int* biggerArr = (int*) malloc(cap * sizeof(int));

        for (size_t i = 0; i < length; ++i)
        {
            biggerArr[i] = arr[i];
        }

        free(arr);

        arr = biggerArr;
    }

    int getSize() {
        return length;
    }

    int getCapacity() {
        return cap;
    }
};
