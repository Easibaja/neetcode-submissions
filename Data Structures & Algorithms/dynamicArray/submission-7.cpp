class DynamicArray {
private:
    int* array;
    int size;
    int capacity;
public:
    DynamicArray(int capacity) {
        this->array = new int[capacity];
        this->capacity = capacity;
        this->size = 0;
    }

    int get(int i) {
        return array[i];
    }

    void set(int i, int n) {
        array[i] = n;
    }

    void pushback(int n) {
        if (size == this->capacity) {
            this->resize();
        }
        array[this->size] = n;
        ++this->size;
    }

    int popback() {
        int pop = array[this->size - 1];
        --this->size;
        return pop;
    }

    void resize() {
        int newCap = this->capacity * 2;
        int* temp = new int[newCap];

        for (int i = 0; i < this->capacity; ++i) {
            temp[i] = array[i];
        }
        delete[] array;
        array = temp;
        this->capacity = newCap;
    }

    int getSize() {
        return this->size;
    }

    int getCapacity() {
        return this->capacity;
    }
};
