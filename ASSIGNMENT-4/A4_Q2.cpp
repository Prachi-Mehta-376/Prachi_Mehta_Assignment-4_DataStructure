#include <iostream>
using namespace std;
#define MAX 10
class Queue{
int n=MAX;
int front=-1,rear=-1;
int arr[MAX];
public:
void get(){
    cout<<"front is "<<front<<" and rear is "<<rear<<endl;
}
bool isfull(){
    if(rear==n-1){
        
        return true;
    }
    else {
        return false;

    }
}

bool isempty(){
    if(front== -1){
        
        return true;
    }
    else {
        return false;

    }
}
void enQueue(int x){
    if(isfull()){
        cout<<"Queue overflow"<<endl;
    }
    else{
        if(rear==-1){
            front=0;
            rear=0;
            arr[front]=x;

        }
        else{
            rear+=1;
            arr[rear]=x;
        }
    }
    
}
void deQueue(){
    if(isempty()){
        cout<<"Queue underflow"<<endl;
    }
    else{
        if(front==rear){
            cout<<"Queue is empty"<<endl;
            front=-1;
            rear=-1;
        }
        else{
            front++;
        }
    }

}

void display(){
    for(int i=front;i<=rear;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void frontpeek(){
    if(front==-1){
        cout<<"Queue is empty"<<endl;
    }
    else{
    cout<<arr[front]<<endl;}
}
void rearpeek(){
    if(rear==-1){
        cout<<"Queue is empty"<<endl;
    }
    else{
    cout<<arr[rear]<<endl;}
}
};
int main(){
    Queue b;
    b.enQueue(10);
    b.enQueue(20);
    b.frontpeek();
    b.rearpeek();
   
    b.deQueue();
    b.deQueue();
    b.enQueue(30);
    b.enQueue(40);
    b.frontpeek();
    b.rearpeek();
    
    b.display();

}