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
void insertatposition(Node*& head, int  position, int element1){
    Node* newNode = new Node(element1);
    if(position == 0){
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* temp = head;
    for(int i=0; i<position-1 && temp != nullptr; i++){
        temp = temp->next;
    }
    if(temp == nullptr){
        cout<<"position out of bounds";
        delete newNode;
        return;
    }
    newNode->next = temp->next;
    temp->next = newNode;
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

    display(head); //displaying original list
    int position;
    cin>>position;
    int element1;
    cin>>element1;
    insertatposition(head, position, element1);
    display(head); // displaying list after inserting at position.

    return 0;
}