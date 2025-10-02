#include<iostream>
#include<vector>
using namespace std;

class stack{
    int maxSize;
    int t = -1;
    int * arr;
    public:
    stack(int size){
        maxSize = size;
        arr = new int[maxSize];
    }
    void Push(int n){
        if(t+1>=maxSize){
            cout<<"Stack overflow"<<endl;    
        }
        else{
            t++;
            arr[t] = n;
        }
    }
    int Top(){
        return arr[t];
    }
    int pop(){
        if(t<0){
            cout<<"Stack underflow"<<endl;
            return -1;
        }
        else{
            int tp = arr[t];
            t--;
            return tp;
        }
    }
    int size(){
        return t+1;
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
class LLstack{
    Node* top;
    int size = 0;
    public:
    LLstack(){
        top = NULL;
    }
    void push(int n){
        size++;
        Node* t = new Node(n);
        t->next = top;
        top = t;
        cout<<"Element Pushed = "<<n<<endl;
    }
    void Pop(){
        if(size<=0){
            cout<<"Stack Underflow"<<endl;
        }
        else{
            cout<<"Element Poped = "<<top->val<<endl;
            Node*last = top;
            top = top->next;
            size--;
            delete last;
        }
    }
    int Top(){
        if(size<=0){
            cout<<"Stack Underflow"<<endl;
            return -1;
        }
        return top->val;
    }
    int Size(){
        return size;
    }

};
int main(){
    LLstack s;
    s.push(2);
    s.push(4);
    s.push(6);
    s.push(3);
    s.Pop();
    s.push(69);
    s.push(69);
    s.push(9);
    cout<<"top element is = "<<s.Top()<<endl;
    cout<<"size ="<<s.Size();
    return 0;
}