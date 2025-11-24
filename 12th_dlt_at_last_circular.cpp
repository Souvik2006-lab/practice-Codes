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
// void insert_at_last_cll(Node*& head, int element){
//     Node* newNode = new Node(element);
//     if(head == nullptr){
//         head = newNode;
//         head->next = newNode;
//         return;
//     }
//     Node* temp = head;
//     while(temp->next!=head){
//         temp = temp->next;
//     }
//     temp->next = newNode;
//     newNode->next = head;
// }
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
void delete_at_last(Node*& head){
if(head == nullptr){
    cout<<"No element in the list.";
    return;
}
if(head->next ==head){
    delete head;
    head = nullptr;
    return;
}
Node* temp = head;
while(temp->next->next != head){
    temp = temp->next;
}
delete temp->next;
temp->next = head;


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
    delete_at_last(head);
    display(head);
    return 0;
}
