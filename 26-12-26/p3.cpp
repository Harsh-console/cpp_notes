#include<bits/stdc++.h>
using namespace std;

template<auto V>
static constexpr auto force_consteval = V; // use static so that the result is stored!

const int sink = 2;

constexpr int cnt(const int val){
  int ans = 0;
  for(int j = 0; j < 1e3; j++) for(int i = 0; i < 1e3; i++) if(val == sink) ans++; // we use sink, we that compiler each time actually sees this ! -> cannot use volatile in constant expressio, suprisingly the compiler doesn't optimize this away!
  return ans;
}

// this happens in compile time, because, we did not called the function in compile time, so that i would have saved the ans.
// i.e., we did not force the compiler to run cnt this at compile time!
// we want to call it at compile time!

constexpr int test(const int val) {
  const int ans = cnt(val);
  return ans;
}

const int val = 2;

// method 1: call cnt explicitly in instationation of constexpr variable/
//constexpr int force_cnt_compile_eval_1 = test(val);

// but by above method we have to make another global variable to store the answer, suppose we don't want to store the result int some global variable and just output the result when wanted
/*
void get(const int val){
  return cnt(val); // we did not force the compiler , and using above method leads to execute the code twice.
}
*/

// method 2:
/*
int get() {
  return force_consteval<test(val)>;
}
*/

// method 3  : consteval return by value, which might be expensive in runtime, but not here, as this is executed in compile time!
consteval auto CONSTEVAL(const auto x) {
  return x;
}


int main(){
  //for(int i = 0; i < 1e9; i++) if(sink == val) ans++; // takes 2 second

  //int ans = test(val);
  int ans = CONSTEVAL(test(val));
  cout<<ans<<endl;
}
