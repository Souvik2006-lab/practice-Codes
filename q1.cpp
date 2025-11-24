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
void insert_at_start(Node*& head, int element){
    Node* newNode = new Node(element);
    newNode->next = head;
    head = newNode;
}
void display(Node* head){
    
    Node* temp1 = head;
    while(temp1!= nullptr){
        cout<<"node inserted"<<endl;
        temp1 = temp1->next;
    }
    cout<<"linked list: ";
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl<<"Node ended";
}
int main(){
    Node* head = nullptr;
    int n, a;
    cin>>n;
    while(true){
        cin>>n;
        insert_at_start(head, n);
        cout<<"Node inserted";
        cin>>a;
        if(a==1){
            break;
        }
    }
    
    display(head);

    return 0;
}