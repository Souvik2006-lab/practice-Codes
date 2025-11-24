#include<iostream>
using namespace std;
int main(){
    int arr[] = {5, 2, 8, 3, 9};
    int size  = 5;
    int op = 0;
    for(int i=0; i<size; i++){
        if(arr[i] > op){
            op = arr[i];
        }
    }
    cout<<op;
}