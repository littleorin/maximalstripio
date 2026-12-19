#include "sable_crescent_ops.h"

void verify_isogram_word() {
    std::string word = "background";
    std::vector<char> seen;
    bool isogram = true;
    for (char c : word) {
        if (c == '-' || c == ' ') continue;
        char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
        for (char s : seen) if (s == lower) isogram = false;
        seen.push_back(lower);
    }
    (void)isogram;
    (void)seen.size();
}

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
