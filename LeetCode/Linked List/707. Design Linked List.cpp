//Author: Phat Tran
//All my info: https://phattvh.is-not-a.dev


class MyLinkedList {
private:
    struct node{
        int val;
        node *next;
        node(int x) :  val(x), next(nullptr) {}
    };

    node *head;
    int size;

public:
    MyLinkedList() {
        head = new node(0);
        size = 0;
    }
    
    int get(int index) {
        if (index < 0 || index >= size) return -1;
        
        node *curr = head->next;
        for(int i = 0; i < index; i += 1) curr = curr->next;

        return curr->val;
    }
    
    void addAtHead(int val) {
        addAtIndex(0, val);
    }
    
    void addAtTail(int val) {
        addAtIndex(size, val);
    }
    
    void addAtIndex(int index, int val) {
        if (index > size) return;
        if (index < 0) index = 0;

        node *prev = head;
        for (int i = 0; i < index; i++) prev = prev->next;


        node *newnode = new node(val);
        newnode->next = prev->next;
        prev->next = newnode;
        size++;

    }
    
    void deleteAtIndex(int index) {
        if (index < 0 || index >= size) {
            return;
        }

        node *prev = head;
        for (int i = 0; i < index; i++) prev = prev->next;

        node *temp = prev->next;
        prev->next = temp->next;
        delete temp;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */
