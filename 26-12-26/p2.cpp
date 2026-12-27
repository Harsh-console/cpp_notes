#include<iostream>

constexpr int B(int);

constexpr int A(int n) {
  if(n <= 0) return n;
  return B(n-1);
}

constexpr int B(int n) {
  return A(n-2);
}

int main() {
  constexpr int x = 5;
  constexpr int y = A(x);
  std::cout<<"x = "<<x<<", y = "<<y<<std::endl;
}
