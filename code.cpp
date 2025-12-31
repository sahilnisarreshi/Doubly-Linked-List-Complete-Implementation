#include<iostream>
using namespace std ;
class Node{
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
class DoublyLinkedList{
public:
    Node* head=NULL;
    Node* tail=NULL;
    int size = 0;
    // insertion at tail
    void insertATtail(int val){
        Node*temp = new Node(val);
        if(size==0) head = tail = temp;
        if(size>0){
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        size++;
    }
    //insertion at head
    void insertAThead(int val){
        Node*temp = new Node(val);
        if(size==0) head = tail = temp;
        if(size>0){
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }
    // insertion at index
    void insertATindex(int idx,int val) {
        if(idx<0 || idx>size) cout<<"invalid index"<<endl;
        else if(idx==0) insertAThead(val);
        else if (idx==size) insertATtail(val);
        else{   
            Node* t = new Node(val);
            Node* temp = head; 
            for(int i =0;i<idx-1;i++){
                temp = temp->next;
            }
            t->next=temp->next;
            t->prev = temp;
            temp->next = t;
            temp->next->prev = t;

        }
        size++;
    }
    // delete at head
    void deleteAThead(){
        if(size==0){
            cout<<"list is empty";
            return;
        } 
        else{
            head = head->next;
            if(head!= NULL) head->prev= NULL;
            if(head==NULL) tail = NULL;
        }
        size--;
    }
    void deleteATtail(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        else if(size==1){
            deleteAThead();
            return;
        }
        else {
            Node* temp = tail->prev;
            temp->next = NULL;
            tail = temp;
        }
        size--;
    }
    // delete at index
    void deleteatidx(int idx){
        if(idx<0 || idx >=size){
            cout<<"invalid index";
            return;
        }
        else if(idx==0) return deleteAThead();
        else if(idx==size-1) return deleteATtail();
        else{
            Node* temp = head;
            for(int i = 1;i<=idx-1;i++){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            temp->next->prev = temp; 
            size--;
        }
    }
    // int get(int idx){
    //     if(idx<0 || idx>size){
    //         cout<<"invalid index ";
    //         return -1;
    //     }
    //     else if(idx==0) return head->val;
    //     else if (idx==size-1)  return tail->val;
    //     else{
    //         Node* temp = head;
    //         for(int i=1;i<=idx;i++){
    //             temp=temp->next;
    //         }
    //         return temp->val;
    //     }
    // }
    // optimized get function
    int get(int idx){
        if(idx<0 || idx>size){
            cout<<"invalid index ";
            return -1;
        }
        else if(idx==0) return head->val;
        else if (idx==size-1)  return tail->val;
        else{
            if(idx<size/2){
                Node* temp = head;
                for(int i=1;i<=idx;i++){
                temp=temp->next;
                }
                return temp->val;
            }
            else{
                 Node* temp = tail;
                for(int i=1;i<size-idx;i++){
                temp=temp->prev;
                }
                return temp->val;
            }
        }
    }
    void display (){
        Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
};

int main(){
    DoublyLinkedList list;
    list.insertATtail(10);
    list.insertATtail(20);
    list.insertATtail(30);
    list.display();
    list.insertATtail(40);
    list.display();
    list.insertAThead(50);
    list.display();
    list.insertATindex(2,60);
    list.display();
    list.deleteAThead();
    list.display();
    list.deleteATtail();
    list.display();
    list.insertATtail(90);
    list.display();
    //list.deleteatidx(3);
    //list.display();
    cout<<list.get(3);
    return 0;
}

// similarly we can do the optimized in case of delete at idx and insertion at index

/// doubly linked list completed
