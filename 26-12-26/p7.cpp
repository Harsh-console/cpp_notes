#include<bits/stdc++.h>
using namespace std;
int main() {
  int x = 5;
  int& y = x;
  cout<<"address of x : "<<(&x)<<endl;
  cout<<"address of y : "<<(&y)<<endl;
  // this gives same adress!
}
