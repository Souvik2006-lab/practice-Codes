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
void delete_at_start(Node*& head){
    if(head==nullptr){
        cout<<"Linked list is empty";
        return ;
    }
    Node* temp = head;
    while(temp->next != head){
        temp = temp->next;
    }
    Node* temp1 = head;
    head = head->next;
    temp->next = head;
    delete temp1;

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
void delete_at_position(Node*& head, int position){
if(head == nullptr){
    cout<<"No element in the list.";
    return;
}
 if(position == 0){
        delete_at_start(head);
        return;
    }
    Node* temp = head;
for(int i=0; i<position-1 && temp->next != head; i++){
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
        // insert_at_last_cll(head, element);
        insert_at_start_cll(head, element);
    }
    display(head);
    cout<<endl;
    int position;
    cin>>position;
    delete_at_position(head, position);
    display(head);
    return 0;
}
