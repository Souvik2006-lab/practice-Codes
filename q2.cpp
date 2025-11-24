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
void insert_at_last(Node*& head, int n){
    Node* newNode = new Node(n);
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

void display(Node*& head){
    if(head == nullptr){
        cout<<"The linked list is empty";
        return;
    }
    Node* temp = head;
    while(temp!= nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }

    
}
int main(){
    Node* head = nullptr;
    int n;
    while(true){
        cin>>n;
        if(n < 0){
            break;
        }
        else{
            insert_at_last(head, n);
        }
    }
    display(head);

    return 0;
}