#include<iostream>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int precedence(char c){
    if(c == '+' || c == '-') return 1;
    if(c == '*' || c == '/') return 2;
    if(c == '^') return 3;
    return 0;
}
bool isRightAssociative(char c) {
    return c == '^';
}
string infix2pre(string s){
    reverse(s.begin(), s.end());
    for(char &c : s){
        if(c == '(') c = ')';
        else if(c == ')') c = '(';
    }
    string ans = "";
    stack<char> st;
    for(char c: s){
        if(isalpha(c)){
            ans += c;
        }
        else if(c == '('){
            st.push(c);
        }
        else if(c == ')'){
            while(!st.empty() && st.top() != '('){
                ans += st.top();
                st.pop();
            }
            if(!st.empty()) st.pop();
        }
        else{
            while(!st.empty() && precedence(st.top()) >= precedence(c) && !isRightAssociative(c)){
                ans += st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()){
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    cout<<ans;
    return ans;
}
int main(){
    string s = infix2pre("(f+(d-(c*(a+b))))");
}
