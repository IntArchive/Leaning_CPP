#include <bits/stdc++.h>
#include <iostream>
using namespace std;
const int MaxN = 1e5 + 2;
int st[MaxN];
int top = 0;

void push(int x){
    ++top;
    st[top] = x;
}

void pop(){
    assert(top);
    --top;
}

int peek(){
    return st[top];
}

int main(){
    // push(5);
    // push(3);
    // // printf(peek());
    
    // printf("%d",peek());
    // pop();
    // printf("%d",peek());
    // pop();
    try {
  int age = 15;
  if (age >= 18) {
    cout << "Access granted - you are old enough.";
  } else {
    throw (age);
  }
}
catch (int myNum) {
  cout << "Access denied - You must be at least 18 years old.\n";
  cout << "Age is: " << myNum;
}

    return 0;
}