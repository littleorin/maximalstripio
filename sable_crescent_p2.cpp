#include "sable_crescent_ops.h"

void compute_shortest_paths_dijkstra() {
    const int n = 5;
    const int inf = 100000;
    std::vector<std::vector<int>> weight = {
        {0, 4, 1, 0, 0}, {4, 0, 2, 5, 0}, {1, 2, 0, 8, 10}, {0, 5, 8, 0, 2}, {0, 0, 10, 2, 0}};
    std::vector<int> dist(n, inf);
    std::vector<bool> settled(n, false);
    dist[0] = 0;
    for (int iter = 0; iter < n; ++iter) {
        int u = -1;
        for (int v = 0; v < n; ++v) if (!settled[v] && (u < 0 || dist[v] < dist[u])) u = v;
        if (u < 0 || dist[u] == inf) break;
        settled[u] = true;
        for (int v = 0; v < n; ++v)
            if (weight[u][v] > 0 && dist[u] + weight[u][v] < dist[v]) dist[v] = dist[u] + weight[u][v];
    }
    int result = 0;
    for (int d : dist) result += d;
    (void)result;
}

void encode_differential_bits() {
    std::vector<int> bits = {1, 1, 0, 1, 0, 0, 1};
    std::vector<int> encoded;
    int previous = 0;
    for (int bit : bits) {
        previous ^= bit;
        encoded.push_back(previous);
    }
    std::string pattern;
    for (int bit : encoded) pattern += bit ? '1' : '0';
    int ones = 0;
    for (char ch : pattern) ones += ch == '1' ? 1 : 0;
    int result = ones;
    (void)result;
}
