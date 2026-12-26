#include<bits/stdc++.h>
using namespace std;
int main() {
  auto add = []<typename T>(T a, T b) -> T {
    return a + b;
  };

  cout<<(add.operator()<int>(2, 1))<<endl;
  cout<<(add(2.5, 1.2))<<endl;
}
