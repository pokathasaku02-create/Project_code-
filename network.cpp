//intelligent connectivity
// network_selector
// Simulates adaptive network selection based on signal strength, cost, and latency
// Helps users in rural Lesotho choose best available network (2G/3G/Wi-Fi)

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Simulated network options: {signal%, cost_per_MB, latency_ms}
    float networks[3][3] = {
        {60, 0.5, 200},  // 2G: weak signal, cheap, high latency
        {85, 1.2, 80},   // 3G: strong signal, expensive, medium latency
        {40, 0.0, 300}   // Wi-Fi: spotty signal, free, very high latency (shared hotspot)
    };

    float weights[3] = {0.5, 0.3, 0.2}; // User preference: signal > cost > latency
    float best_score = -1;
    int best_net = -1;

    for (int i = 0; i < 3; i++) {
        // Normalize and compute weighted score (higher = better)
        float score = networks[i][0] * weights[0]      // signal
                    - networks[i][1] * 10 * weights[1] // penalize cost
                    - networks[i][2] / 100 * weights[2]; // penalize latency
        if (score > best_score) {
            best_score = score;
            best_net = i;
        }
    }

    string names[3] = {"2G", "3G", "Wi-Fi"};
    cout << "[Network Selector] Best network: " << names[best_net] 
         << " (score: " << best_score << ")\n";
    return 0;
}