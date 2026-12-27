#include<bits/stdc++.h>
using namespace std;

consteval void foo(const int n){
  static_assert(n != 0);
}

int main(){
  foo(5);
}

