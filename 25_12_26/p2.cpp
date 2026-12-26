#include<bits/stdc++.h>
using namespace std;
auto foo(auto x, auto y) {
  return x + y;
}
auto bar();

int main(){
  auto x = 5;
  auto y = 2.3;
  auto z = foo(x, y);
  bar();
  cout<<z<<endl;
}
auto bar(){
  cout<<"Bar"<<endl;
}
