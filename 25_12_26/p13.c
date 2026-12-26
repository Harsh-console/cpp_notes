#include<stdio.h>
constexpr int N = 5;

constexpr void foo(constexpr int n) {
  //static_assert(n > 0);
  printf("foo : %d.\n", n);
}

int main() {
  foo(N);

  return 0;
}
