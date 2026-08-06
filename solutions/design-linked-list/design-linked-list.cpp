class MyLinkedList {
    struct Node{
        int val;
        Node *next;
        Node(int value) : val(value), next(nullptr){};
    };

    Node *dummy;
    int size;

public:
    MyLinkedList() {
        dummy = new Node(0);
        size = 0;
    }
    
    int get(int index) {
        if(index < 0 || index >= size){
            return -1;
        }
        Node *curr = dummy->next;
        while(index--){
            curr = curr->next;
        }
        return curr->val;
    }
    
    void addAtHead(int val) {
        Node *newNode = new Node(val);
        newNode->next = dummy->next;
        dummy->next = newNode;
        size++;
    }
    
    void addAtTail(int val) {
        Node *tail = dummy;
        while(tail->next){
            tail = tail->next;
        }
        Node *newNode = new Node(val);
        tail->next = newNode;
        size++;
    }
    
    void addAtIndex(int index, int val) {
    if(index < 0)
        index = 0;
    if(index > size)
        return;
    Node *temp = dummy;
    for(int i = 0; i < index; i++)
        temp = temp->next;
    Node *newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
    size++;
}
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= size){
            return;
        }
        Node *temp = dummy;
        for(int i = 0; i < index; i++){
            temp = temp->next;
        }
        Node *nodeToDelete = temp->next;
        temp->next = temp->next->next;
        delete nodeToDelete;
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