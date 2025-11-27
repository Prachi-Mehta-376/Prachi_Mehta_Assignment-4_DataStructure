#include <iostream>
using namespace std;
#define MAX 10
class queue{
int n=MAX;
int front=-1,rear=-1;
int arr[MAX];
public:
void get(){
    cout<<"front is "<<front<<" and rear is "<<rear<<endl;
}
bool IsFull(){
    if(rear==n-1){
        
        return 1;
    }
    else {
        return 0;

    }
}

bool isempty(){
    if(front== -1){
        
        return 1;
    }
    else {
        return 0;

    }
}
void enqueue(int x){
    if(IsFull()){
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
void dequeue(){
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
void peek(){
    if(front==-1){
        cout<<"Queue is empty"<<endl;
    }
    else{
    cout<<arr[front]<<endl;}
}

};
int main(){
    queue b;
    b.enqueue(10);
    b.enqueue(20);
    b.peek();
   
    b.dequeue();
    b.dequeue();
    b.enqueue(30);
    b.enqueue(40);
    b.peek();
 
    
    b.display();

}