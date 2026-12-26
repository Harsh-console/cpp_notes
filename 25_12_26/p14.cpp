#include<iostream>
using namespace std;
const double n = 5;
const double m = n;
constexpr add(double a, double b) {
  return (a + b);
}
int main(){
  constexpr double c = add(n, m);
  cout<<"c = "<<c<<endl;
}
