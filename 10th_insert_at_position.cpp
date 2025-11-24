#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = nullptr;
    }
};
void insert_at_start_cll(Node*& head, int element){
    Node* newNode = new Node(element);
    if(head == nullptr){
        head = newNode;
        head->next = newNode;
        return;
    }
    Node* temp = head;
    while(temp->next != head){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
    head = newNode;
}
void insert_at_position_cll(Node*& head, int element1, int position){
    Node* newNode = new Node(element1);
    if(position == 0){
        insert_at_start_cll(head, element1);
        return;
    }
    Node* temp = head;
    for(int i=0; i<position-1 && temp-> next; i++){
        temp = temp->next;
    }
    if(temp->next == head){
        cout<<"no such position.";
        delete newNode;
        return ;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}
void display(Node*& head){
    if(head == nullptr){
        cout<<"no element in the linked list.";
        return;
    }
    Node* temp = head;
    do{
        cout<<temp->data<<" ";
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
        insert_at_start_cll(head, element);
    }
    cout<<endl;
    display(head);
    cout<<endl;
    cout<<"Enter position: ";
    int position;
    cin>>position;
    cout<<"Enter element: ";
    int element1;
    cin>>element1;
    insert_at_position_cll(head, element1, position);
    display(head);
    return 0;
}
