#include<iostream>
using namespace std;
 struct  Node{
    int data;
    Node* next;
    Node(int value){
        data = value;
        next = nullptr;
    }
 };
 void insert_at_last(Node*& head, int data){
    Node* newNode = new Node(data);
    if(head == nullptr){
        head = newNode;
        return;
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next =newNode;
}
void display(Node* head){
    if(head == nullptr){
        cout<<"nothing to display";
        return;
    }
    Node* temp = head;
    while(temp != nullptr){
        cout<< temp-> data <<" ";
        temp = temp->next;
    }
}
void deletefromlast(Node* & head){
    if(head == nullptr){

        cout<< "no element in the linked list";
        return;
    }
    if(head -> next == nullptr){
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while(temp -> next->next != nullptr){
        temp = temp-> next;
    }
    delete temp->next;
    temp->next = nullptr;
}

int main(){
    int n;
    cin>>n;
    Node* head = nullptr;
    for(int i=0; i<n; i++){
        int element;
        cin>>element;
        insert_at_last(head, element);
    }
    display(head);
    deletefromlast(head);
    cout<<endl;
    display(head);

    // displaying list after inserting at position.

    return 0;
}