#include<bits/stdc++.h>
using namespace std;

class X{
  public: 
    operator int(){ return 5;} // user defined type conversion
};

void foo(int& const x) {
  cout<<"foo : x = "<<x<<endl;
}

int main(){
  X x;
  foo(x);
}
