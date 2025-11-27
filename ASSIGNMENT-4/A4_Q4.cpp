#include <iostream>
using namespace std;

struct Queue {
    char arr[1000];
    int front, rear;
    Queue() { front = rear = -1; }
    bool empty() { return front == -1; }
    void push(char c) {
        if (rear == 999) return;
        if (front == -1) front = 0;
        arr[++rear] = c;
    }
    void pop() {
        if (front == -1) return;
        if (front == rear) front = rear = -1;
        else front++;
    }
    char peek() { return arr[front]; }
};

int main() {
    char c;
    int freq[256] = {0};
    Queue q;
    while (cin >> c) {
        freq[(int)c]++;
        if (freq[(int)c] == 1) q.push(c);
        while (!q.empty() && freq[(int)q.peek()] > 1) q.pop();
        if (q.empty()) cout << -1 << " ";
        else cout << q.peek() << " ";
    }
}
