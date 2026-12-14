#include <stdexcept>
class DynamicArray {
private:
    int* array;
    int size;
    int capacity;
public:
    DynamicArray(int capacity) {
        if (capacity <= 0){
            this->array = new int[1];
            this->capacity = 1;
        } else {
            this->array = new int[capacity];
            this->capacity = capacity;
        }
        this->size = 0;
    }

    ~DynamicArray() {
        delete[] this->array;
        this->size = -1;
        this->capacity = -1;
    }

    int get(int i) {
        if (i < 0 || i >= size) {  
            throw std::out_of_range("Index out of bounds");
        }

        return array[i];
    }

    void set(int i, int n) {
        if (i < 0 || i >= size) {  
            throw std::out_of_range("Index out of bounds");
        }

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
        if (size == 0) {
            throw std::out_of_range("Array is empty");
        }
        int pop = array[this->size - 1];
        --this->size;
        return pop;
    }

    void resize() {
        int newCap = this->capacity * 2;
        int* temp = new int[newCap];

        for (int i = 0; i < this->size; ++i) {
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
