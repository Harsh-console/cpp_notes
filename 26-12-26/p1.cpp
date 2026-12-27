#include<iostream>

int foo(int const& x){
  return x + 1;
}

constexpr int bar(int const& x){
  //if(x == 2) return 0;
  return foo(x);
}

int main(){
  constexpr int y = 2;
  //constexpr int x = bar(2);
  //constexpr int x = bar(y);
  //std::cout<<"y = "<<y<<", x = "<<x<<std::endl;
}
