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
void insert_at_last(Node* &head, int element){
    Node* newNode = new Node(element);
    if(head == nullptr){
        head = newNode;
        return ;
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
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
        insert_at_last(head, element);
    }

    display(head);
    

    return 0;
}