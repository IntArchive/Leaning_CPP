#include <iostream>
#include <vector>
#include <chrono>
#include <functional>
#include <random>

using namespace std;

vector<int> B = {1, 2, 3, 4, 5};

int sum(int i = 0) {
    if (i == B.size() - 1) {
        return B.back();
    } else {
        return B[i] + sum(i + 1);
    }
}

// Timing wrapper template
template<typename Func, typename... Args>
auto measureTime(const string& funcName, Func func, Args&&... args) {
    auto start = chrono::high_resolution_clock::now();
    
    auto result = func(forward<Args>(args)...);
    
    auto end = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::nanoseconds>(end - start);
    
    cout << funcName << " took " << duration.count() << " nanoseconds" << endl;
    
    return result;
}

int main() {
    // Usage
    int result = measureTime("sum", sum, 0);
    cout << "Result: " << result << endl;
    
    return 0;
}