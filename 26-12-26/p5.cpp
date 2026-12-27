#include<bits/stdc++.h>
using namespace std;

int foo() {
  return 1;
}
foo(); // cannot just call a function in any namespace scope!
int main() {
  return 0;
}
