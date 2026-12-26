#include<bits/stdc++.h>
#include<cassert>
using namespace std;

template<int N>
constexpr int fact(void) {
  static_assert(N >= 0 && "Negative Factorials not defined!");
  if( N == 0) return 1;
  int ans = 1;
  for(int i  = 1; i <= N; i++) ans *= i;
  return ans;
}

int main() {
  static_assert(fact<5>() == 120);
  
  fact<-5>(); // does not compile

  return 0;
}
