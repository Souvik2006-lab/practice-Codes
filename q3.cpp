// doubly linked list insert at position.
#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node* prev;
    Node(int value){
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};
void insert_at_start(Node* &head, int element){
    Node* newNode = new Node(element);
    if(head == nullptr){
        head = newNode;
        return ;
    }
    head->prev = newNode;
    newNode->next = head;
    head = newNode;
}
void Insert_at_position(Node*& head, int position, int element){
    Node* newNode = new Node(element);
    if(position == 0){
        newNode->next = head;
        head->prev = newNode;
        return;
    }
    Node* temp = head;
    for(int i=0; i<position-1; i++){
        temp = temp->next;
    }
    if(temp == nullptr){
        cout<<"out of bound";
        return;
    }
    newNode->prev = temp;
    newNode->next = temp->next;
    temp->next->prev = newNode;
    temp->next = newNode;
}
void display(Node*& head){
    if(head == nullptr){
        cout<<"No element ";
        return;
    }
    Node* temp = head;
    do{cout<<temp->data<<" ";

        temp = temp->next;

    }while(temp != head);
}

int main(){
    Node* head = nullptr;
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        int element;
        cin>>element;
        insert_at_start(head, element);
    }
    display(head);
    int position;
    cin>>position;
    int element1;
    cin>>element1;
    Insert_at_position(head, position, element1);
    display(head);
    return 0;
}
