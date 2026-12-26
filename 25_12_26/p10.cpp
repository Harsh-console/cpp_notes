#include<bits/stdc++.h>
using namespace std;

template<typename T>
T max(T a, T b) {
  return (a > b ? a : b);
}

int max(int a, int b){
  return (a>b ? a : b);
}

int main() {
  cout<<(max<>(3, 2.5))<<endl;
}
