#include <iostream>
using namespace std;

class LinearQueue {
    int* arr;
    int maxSize;
    int front;
    int rear;

public:
    LinearQueue(int size) {
        maxSize = size;
        arr = new int[maxSize];
        front = 0;
        rear = -1;
    }

    void push(int x) {
        if (rear == maxSize - 1) {
            cout << "Queue Overflow (Queue is full)" << endl;
            return;
        }
        rear++;
        arr[rear] = x;
        cout << "Pushed: " << x << endl;
    }

    void pop() {
        if (front > rear) {
            cout << "Queue Underflow (Queue is empty)" << endl;
            return;
        }
        cout << "Popped: " << arr[front] << endl;
        front++;
    }

    int peek() {
        if (front > rear) {
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return arr[front];
    }

    // Display all elements
    void display() {
        if (front > rear) {
            cout << "Queue is Empty" << endl;
            return;
        }
        cout << "Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
class Node{
    public:
    int val;
    Node* next;
    
    Node(int n){
        val = n;
        next = nullptr;
    }
};
class LLqueue{
    Node* rear = NULL;
    int size;
    int maxSize;
    Node* front = NULL;
    public:
    LLqueue(int s){
        maxSize = s;
        size = 0;
    }
    void push(int n){
        if(size+1>maxSize){
            cout<<"Overflow"<<endl;
            return;
        }
        Node* temp = new Node(n);
        if (front == nullptr) { // first element
            front = rear = temp;
        } else {
            rear->next = temp;
            rear = temp;
        }
        size++;
    }
    void pop(){
        if(size == 0){
            cout<<"Underflow"<<endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        delete temp;
        size--;

        if (size == 0) { // queue is now empty
            rear = nullptr;
        }
    }
    int peek(){
        if(size == 0|| front==NULL){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return front->val;
    }
    int getSize(){
        return size;
    }
};
int main() {
    // Example usage without user input

    // Array-based queue
    LinearQueue q1(5);
    q1.push(10);
    q1.push(20);
    q1.push(30);
    q1.display();
    q1.pop();
    q1.display();
    cout << "Peek: " << q1.peek() << endl;

    // Linked list-based queue
    LLqueue q2(5);
    q2.push(100);
    q2.push(200);
    q2.push(300);
    cout << "LLqueue size: " << q2.getSize() << endl;
    cout << "Peek: " << q2.peek() << endl;
    q2.pop();
    cout << "LLqueue size after pop: " << q2.getSize() << endl;

    return 0;
}
