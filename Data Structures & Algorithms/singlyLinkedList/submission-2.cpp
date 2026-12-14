class LinkedList {
    class Node {
    public:

        int value;
        Node* next = nullptr;

        Node() {}
        Node(int val) {
            this->value = val;
        }
        Node(int val, Node* next) {
            this->value = val;
            this->next = next;
        }
    };
private:
    Node* head;
    Node* tail;
public:
    LinkedList() {
        this->head = nullptr;
        this->tail = this->head;
    }

    int get(int index) {
        if (index < 0) {
            return -1;
        }

        auto iter = this->head;

        for (int i = 0; i < index; ++i) {
            if (iter == nullptr) {
                return -1;
            }

            iter = iter->next;
        }

        if (iter == nullptr) {
            return -1;
        }

        return iter->value;
    }

    void insertHead(int val) {
        if (this->head == nullptr) {
            this->head = new Node(val);
            this->tail = this->head;
        } else {
            auto iter = this->head;
            this->head = new Node(val, iter);
        }
    }
    
    void insertTail(int val) {
        if (this->tail == nullptr) {
            this->head = new Node(val);
            this->tail = this->head;
        } else {
            this->tail->next = new Node(val);
            this->tail = this->tail->next;
        }
    }

    bool remove(int index) {
        if (index < 0 || head == nullptr) {
            return false;
        }

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;

            if (head == nullptr) {
                tail = nullptr;
            }

            return true;
        }

        Node* iter = head;

        for (int i = 0; i < index - 1; ++i) {
            if (iter->next == nullptr) {
                return false;
            }

            iter = iter->next;
        }

        if (iter->next == nullptr) {
            return false;
        }

        Node* temp = iter->next;
        iter->next = temp->next;

        if (temp == tail) {
            tail = iter;
        }

        delete temp;
        return true;
    }

    vector<int> getValues() {
        vector<int> result;
        auto iter = this->head;
        while (iter != nullptr) {
            result.push_back(iter->value);
            iter = iter->next;
        }
        return result;
    }
};
