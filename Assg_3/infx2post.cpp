#include<iostream>
#include<stack>
#include<string>
using namespace std;

int precedence(char c){
    if(c == '+' || c == '-') return 1;
    if(c == '*' || c == '/') return 2;
    if(c == '^') return 3;
    return 0;
}

string nfx2post(string exp){
    stack<char> s;
    string out = "";
    for(char c : exp){
        if(isalnum(c)){
            out += c;
        }
        else if(c == '(') s.push(c);
        else{ 
            if(c == ')'){
                while(s.top() != '('){   
                    out += s.top();
                    s.pop();
                }
                s.pop();
            }             
            else if(!s.empty() && precedence(s.top()) >= precedence(c)){
                while(!s.empty() && precedence(s.top()) >= precedence(c)){
                    char top = s.top();
                    s.pop();
                    out += top;
                }
                s.push(c);
            }
            else s.push(c);
        }
    }
    while(!s.empty()){
        out += s.top();
        s.pop();
    }
    return out;
}
int main(){
    string s = "a+b*(c^d-c)";
    cout<< nfx2post(s);
}