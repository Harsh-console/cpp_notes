#include<bits/stdc++.h>
#include<cassert>
using namespace std;

constexpr size_t stringhash(char const* s) 
{
    size_t h = 0;
    while (*s) 
    {
        h = h * 6364136223846793005ULL + *s + 0xda3e39cb94b95bdbULL;
        s++;
    }
    return h;
}

constexpr char s[] = "hello world";
static_assert(stringhash(s) != 0);
int main(){
  return 0;
}
