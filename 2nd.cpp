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
void insertAtEnd(Node*& head, int element){
    Node* newNode = new Node(element);
    if(head == nullptr){
        head = newNode;
        return;
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;

}
void insertAtStart(Node*& head, int element){
    Node* newNode = new Node(element);
    newNode->next = head;
    head = newNode;
}
void display(Node* head){
    if(head == nullptr){
        cout<<"no element in the list";
        return;
    }
    Node* temp = head;
    while(temp!= nullptr){
        cout<<temp ->data<<" ";
        temp = temp->next;
    }
}
int main(){
    Node* head = nullptr;
    int n; 
    cin>>n;
    for(int i=0; i<n; i++){
    int element;
    cin>>element;
    // insertAtStart(head, element);
    insertAtEnd(head, element);
    }
    display(head);
    return 0;
    
}