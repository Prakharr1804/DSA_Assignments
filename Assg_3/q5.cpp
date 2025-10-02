#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    
    Node(int n){
        val = n;
        next = nullptr;
    }
};
class doubleQ{
    Node* front;
    Node* rear;
    int size;
    public:
    doubleQ(){
        front = rear = nullptr;
        size= 0;
    }
    void push_front(int n){
        Node* h = new Node(n);
        if(size == 0){
            front = rear = h;
        }
        else{
            h->next = front;
            front = h;
        }
        size++;
    }

    void push_rear(int n){
        Node* h = new Node(n);
        if(size == 0){
            front = rear = h;
        }
        else{
            rear->next = h;
            rear = h;
        }
        size++;
    }

    void pop_front(){
        if(size == 0){
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* d = front;
        if(size == 1){
            front = rear = nullptr;
        }
        else{
            front = front->next;
        }
        delete d;
        size--;
    }

    void pop_rear(){
        if(size == 0){
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* d = rear;
        if(size == 1){
            front = rear = nullptr;
        }
        else{
            Node* temp = front;
            while(temp->next != rear){
                temp = temp->next;
            }
            temp->next = nullptr;
            rear = temp;
        }
        delete d;   // not delete temp
        size--;
    }

    int peek_front(){
        return front->val;
    }
    int peek_rear(){
        return rear->val;
    }
    void print(){
        Node* temp = front;
        while(temp){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
    }
};
int main(){
    doubleQ q;
    q.push_front(3);
    q.push_front(4);
    q.push_rear(5);
    q.push_front(6);
    q.push_front(7);
    q.push_front(8);
    cout<<q.peek_front()<<endl;
    cout<<q.peek_rear()<<endl;
    q.print();
    return 0;
}