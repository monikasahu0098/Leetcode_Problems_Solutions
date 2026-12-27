class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }
};
class MyLinkedList {
    Node* head;
    Node* tail;
public:

    MyLinkedList() {
        head=NULL;
        tail=NULL;
    }
    
    int get(int index) {
        if(index < 0) return -1;
        int i=0;
        Node* temp=head;
        while(temp != NULL &&  i != index){
            i++;
            temp=temp->next;
        }
        if(temp==NULL) return -1;
        return temp->data;
    }
    
    void addAtHead(int val) {
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }else{
            newNode->next=head;
            head=newNode;
        }
    }
    
    void addAtTail(int val) {
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }else{
            tail->next=newNode;
            tail=newNode;
            tail->next=NULL;
        }
    }
    
    void addAtIndex(int index, int val) {
        if(index<0) return;
        if(index==0) addAtHead(val);
        else{
            Node* temp=head;
            for(int i=0;i<index-1;i++){
                if(temp== NULL){
                    return;
                }
                temp=temp->next;
            }
            if(temp==NULL) return;
            Node* newNode=new Node(val);
            
            if(temp==tail){
                addAtTail(val);
                return;
            }

            newNode->next=temp->next;
            temp->next=newNode;
        }
    }
    void deleteAtHead(){
        if(head==NULL) return;
        else{
            Node* temp=head;
            head=head->next;
            delete temp;

            if(head==NULL){
                tail=NULL;
            }
        }
    }
    void deleteAtTail(){
        if(head==NULL) return;
        if(head==tail){
            delete head;
            head=tail=NULL;
            return;
        }
        else{
            Node* temp=head;
            while(temp != NULL &&temp->next != tail){
                temp=temp->next;
            }
            delete tail;
            tail=temp;
            tail->next=NULL;

        }
    }
   
    void deleteAtIndex(int index) {
        if(index < 0 || head == NULL) return;

        if(index == 0) {
            deleteAtHead();
            return;
        }

        Node* temp = head;

        for(int i = 0; i < index-1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if(temp == NULL || temp->next == NULL) return;

        if(temp->next == tail) {
            deleteAtTail();
            return;
        }

        Node* dummy = temp->next;
        temp->next = dummy->next;
        delete dummy;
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