#include<iostream>
using namespace std;

class CircularQueue{
    int * arr;
    int maxSize;
    int size = 0;
    int start = -1;
    int end = 0;
    public:
    CircularQueue(int s){
        maxSize = s;
        arr = new int[maxSize];
    }
    void push(int n){
        //maxSize = 4
        //start = 0 end = 3
        //start - end -1= 2
        //Senario Start = 2 end = 3
        //abs(start - end -1)= 0  
        //start =3 end = 2
        //start -end -1 = 0 but here space is available
        if(size == maxSize){
            cout<<"Stack OverFlow"<<endl;
            return;
        }
        size++;
        start = (start + 1)% maxSize;
        arr[start] = n;
        cout<<"Number pushed = "<<arr[start]<<endl;
    }
    void pop(){
        if(size == 0){
            cout<<"Stack UnderFlow"<<endl;
            return;
        }
        cout<<"Element Poped = "<<arr[end]<<endl;
        if(start == end){
            start = -1;
            end = 0;
        }
        else
        end = (end+1)%maxSize;
        size--;
    }
    int top(){
        if(size == 0|| start == -1){
            cout<<"Stack Underflow"<<endl;
            return -1;
        }
        return arr[start];
    }
    int Size(){
        return size;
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
class LLcQueue{
    Node* front;
    Node* rear;
    int size;
    int maxSize;

public:
    // Constructor
    LLcQueue(int s) {
        front = rear = nullptr;
        size = 0;
        maxSize = s;
    }

    // Insert element at rear
    void push(int n) {
        if (size == maxSize) {
            cout << "Overflow (Queue is full)" << endl;
            return;
        }
        Node* temp = new Node(n);
        if (front == nullptr) { // first element
            front = rear = temp;
            rear->next = front; // circular link
        } else {
            rear->next = temp;
            rear = temp;
            rear->next = front; // keep circular
        }
        size++;
        cout << "Pushed: " << n << endl;
    }

    // Remove element from front
    void pop() {
        if (size == 0) {
            cout << "Underflow (Queue is empty)" << endl;
            return;
        }
        if (front == rear) { // only one element
            cout << "Popped: " << front->val << endl;
            delete front;
            front = rear = nullptr;
        } else {
            Node* temp = front;
            cout << "Popped: " << temp->val << endl;
            front = front->next;
            rear->next = front; // maintain circular link
            delete temp;
        }
        size--;
    }

    // Get front element
    int peek() {
        if (size == 0) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return front->val;
    }

    // Get current size
    int getSize() {
        return size;
    }

    // Display all elements
    void display() {
        if (size == 0) {
            cout << "Queue is empty" << endl;
            return;
        }
        Node* temp = front;
        cout << "Queue: ";
        do {
            cout << temp->val << " ";
            temp = temp->next;
        } while (temp != front);
        cout << endl;
    }
};

int main() {
    CircularQueue q(4);

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    cout << "Top element: " << q.top() << endl;
    cout << "Queue size: " << q.Size() << endl;

    q.pop();
    q.pop();

    cout << "last element after popping: " << q.top() << endl;
    cout << "Queue Size after popping: " << q.Size() << endl;

    q.push(50);
    q.push(60);
    q.push(3);
    //q.push(40);

    return 0;
}