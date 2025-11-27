#include <iostream>
using namespace std;

class Queue {
public:
    int arr[1000];
    int front, rear;
    Queue() { front = rear = -1; }
    bool empty() { return front == -1; }
    void push(int x) {
        if (rear == 999) return;
        if (front == -1) front = 0;
        arr[++rear] = x;
    }
    int frontElement() { return arr[front]; }
    void pop() {
        if (front == -1) return;
        if (front == rear) front = rear = -1;
        else front++;
    }
};

class stack {
    Queue q1, q2;
public:
    void push(int x) {
        q2.push(x);
        while (!q1.empty()) {
            q2.push(q1.frontElement());
            q1.pop();
        }
        Queue temp = q1;
        q1 = q2;
        q2 = temp;
    }
    void pop() {
        q1.pop();
    }
    void display() {
        while (!q1.empty()) {
            cout << q1.frontElement() << " ";
            q1.pop();
        }
        cout << endl;
    }
};

int main() {
    stack a;
    a.push(1);
    a.push(2);
    a.push(3);
    a.pop();
    a.display();
}
