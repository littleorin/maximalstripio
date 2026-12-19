#include "sable_crescent_ops.h"

void compute_euclidean_vector_distance() {
    std::vector<double> p = {1.0, 2.0, 3.0};
    std::vector<double> q = {4.0, 6.0, 3.5};
    double sq = 0.0;
    for (std::size_t i = 0; i < p.size() && i < q.size(); ++i) sq += (p[i] - q[i]) * (p[i] - q[i]);
    double dist = sq > 1.0 ? sq : 1.0;
    for (int i = 0; i < 30; ++i) dist = 0.5 * (dist + sq / dist);
    if (sq == 0.0) dist = 0.0;
    (void)dist;
}

void find_peak_element_in_grid() {
    std::vector<std::vector<int>> m = {{10, 20, 15}, {21, 30, 14}, {7, 16, 32}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int peaks = 0, peak_sum = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            int v = m[r][c];
            bool peak = true;
            if (r > 0 && m[r - 1][c] >= v) peak = false;
            if (r + 1 < rows && m[r + 1][c] >= v) peak = false;
            if (c > 0 && m[r][c - 1] >= v) peak = false;
            if (c + 1 < cols && m[r][c + 1] >= v) peak = false;
            if (peak) { peaks++; peak_sum += v; }
        }
    int result = peaks * 1000 + peak_sum;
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
