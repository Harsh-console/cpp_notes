// written by chaitgpt
#include <chrono>
#include <cstdio>


// a function which counts primes till a integer n.
constexpr int countPrimes(int n) {
    int count = 0;
    for (int i = 2; i < n; ++i) {
        bool prime = true;
        for (int d = 2; d * d <= i; ++d)
            if (i % d == 0) { prime = false; break; }
        count += prime;
    }
    return count;
}

volatile int N = 200000;   // unknown to the compiler
volatile int sink;         // keeps results from being optimized away

void withConstexpr() {
    constexpr int a = countPrimes(200000);
    sink = a;
}

void atRuntime() {
    int a = countPrimes(N);
    sink = a;
}

void measure(const char* name, void (*f)()) {
    auto start = std::chrono::steady_clock::now();
    for (int i = 0; i < 200; ++i) f();
    std::chrono::duration<double, std::milli> t = std::chrono::steady_clock::now() - start;
    std::printf("%-10s %12.4f ms  (result %d)\n", name, t.count(), sink);
}

int main() {
    measure("constexpr", withConstexpr);
    measure("runtime", atRuntime);
}
