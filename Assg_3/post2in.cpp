#include<iostream>
#include<stack>
#include<string>
using namespace std;

string post2in(string s){
    stack<string> st;
    for(char c : s){
        if(isalpha(c)){
            st.push(string(1, c));
        }
        else{
            string ans ='('+ st.top();
            st.pop();
            ans += c;
            ans += st.top();
            ans += ')';
            st.pop();
            st.push(ans);
        }
    }
    cout<<st.top();
    return st.top();
}

void pre2in(string s){
    stack<string>st;
    int size = s.length();
    for(int i = size-1; i>=0; i--){
        if(isalpha(s[i])){
            st.push(string(1,s[i]));
        }
        else{
            string t1 = st.top(); st.pop();
            string t2 = st.top(); st.pop();
            string ans = '(' + t1 + s[i] + t2 + ')';
            st.push(ans);
        }
    }
    cout<<st.top();
}

void post2pre(string s){
    stack<string> st;
    for(char c : s){
        if(isalpha(c)){
            st.push(string(1,c));
        }
        else{
            string t1 = st.top(); st.pop();
            string t2 = st.top(); st.pop();
            string ans = c + t2 +t1;
            st.push(ans);
        }

    }
    cout<<st.top();
}
int main(){
    //string s = post2in("ab-de+f*/");
    // pre2in("*+pq-mn");
    post2pre("ab-de+f*/");
}