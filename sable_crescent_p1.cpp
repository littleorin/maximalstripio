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

void compute_priority_scheduling_wait() {
    std::vector<int> burst = {10, 1, 2, 1, 5};
    std::vector<int> priority = {3, 1, 4, 5, 2};
    std::vector<bool> finished(burst.size(), false);
    int elapsed = 0;
    int wait_total = 0;
    for (std::size_t n = 0; n < burst.size(); ++n) {
        int chosen = -1;
        for (std::size_t i = 0; i < burst.size(); ++i) {
            if (!finished[i] && (chosen < 0 || priority[i] < priority[chosen])) chosen = static_cast<int>(i);
        }
        wait_total += elapsed;
        elapsed += burst[chosen];
        finished[chosen] = true;
    }
    int result = wait_total;
    (void)result;
}

void compute_crc8_maxim_dow() {
    std::vector<unsigned int> rom = {0x28u, 0xADu, 0xDCu, 0x0Bu, 0x01u, 0x00u, 0x00u};
    unsigned int crc = 0u;
    for (unsigned int byte : rom) {
        unsigned int in_byte = byte;
        for (int bit = 0; bit < 8; ++bit) {
            unsigned int mix = (crc ^ in_byte) & 1u;
            crc >>= 1;
            if (mix) crc ^= 0x8Cu;
            in_byte >>= 1;
        }
    }
    unsigned int result = crc;
    (void)result;
}
