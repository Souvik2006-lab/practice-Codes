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
void deleteFromPosition(Node*& head,  int position){
    // if element is present or not.
    if(head == nullptr){
        cout<<"No element is present in the linked list.";
        return;
    }
    // if we have to delete from start position
    Node* temp = head;
    if(position == 0){
            head = head->next;
            delete temp;
    }
    // if we have to delete from position
    for(int i=0; i<position-1 && temp !=nullptr; i++){
        temp = temp->next;
    }
    if(temp == nullptr){
        cout<<"position is out of bound";
        return;
    }
    Node* temp1 = temp->next->next;
    delete temp->next;
    temp->next = temp1;

        
    
}
int main(){
    Node* head = nullptr;
    int n; 
    cin>>n;
    for(int i=0; i<n; i++){
    int element;
    cin>>element;
    insertAtStart(head, element);
    
    }
    display(head);
    cout<<endl;
    int position;
    cin>>position;
    deleteFromPosition(head,  position);
    display(head);
    return 0;
    
}