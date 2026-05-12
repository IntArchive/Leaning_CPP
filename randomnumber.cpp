#include <iostream>
#include <random>
#include <chrono>

int main() {
    // 1. Seed the random number engine using the current time for a unique sequence each run
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    std::mt19937 eng(seed); // Mersenne Twister engine

    // 2. Define the distribution (e.g., uniform integer distribution between 1 and 100)
    std::uniform_int_distribution<int> dist(1, 100);

    // 3. Generate and print a random number
    std::cout << "Random number between 1 and 100: " << dist(eng) << std::endl;
    
    return 0;
}
