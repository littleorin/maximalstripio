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

void check_permutation_matrix() {
    int m[4][4] = {{0, 1, 0, 0}, {0, 0, 0, 1}, {1, 0, 0, 0}, {0, 0, 1, 0}};
    int bad = 0;
    std::vector<int> mapping;
    for (int r = 0; r < 4; ++r) {
        int ones = 0;
        for (int c = 0; c < 4; ++c) if (m[r][c] == 1) { ones++; mapping.push_back(c); } else if (m[r][c] != 0) bad++;
        if (ones != 1) bad++;
    }
    for (int c = 0; c < 4; ++c) {
        int ones = 0;
        for (int r = 0; r < 4; ++r) ones += m[r][c] == 1 ? 1 : 0;
        if (ones != 1) bad++;
    }
    int code = 0;
    for (int v : mapping) code = code * 10 + v;
    int result = bad == 0 ? code : -bad;
    (void)result;
}

void erase_overlap_intervals_greedy() {
    std::vector<std::vector<int>> iv = {{1, 2}, {2, 3}, {3, 4}, {1, 3}, {5, 6}, {4, 7}};
    for (std::size_t i = 1; i < iv.size(); ++i)
        for (std::size_t j = i; j > 0 && iv[j][1] < iv[j - 1][1]; --j) std::swap(iv[j], iv[j - 1]);
    int removed = 0;
    int last_end = iv[0][1];
    for (std::size_t i = 1; i < iv.size(); ++i) {
        if (iv[i][0] < last_end) ++removed;
        else last_end = iv[i][1];
    }
    (void)removed;
}

void merge_two_sorted_arrays() {
    std::vector<int> first = {1, 4, 7, 10, 13};
    std::vector<int> second = {2, 3, 7, 11, 12, 20};
    std::vector<int> merged;
    std::size_t i = 0, j = 0;
    while (i < first.size() && j < second.size()) {
        if (first[i] <= second[j]) merged.push_back(first[i++]);
        else merged.push_back(second[j++]);
    }
    while (i < first.size()) merged.push_back(first[i++]);
    while (j < second.size()) merged.push_back(second[j++]);
    long total = 0;
    for (int x : merged) total += x;
    (void)total;
}

void check_gray_frame_sync() {
    std::vector<unsigned int> frames = {0u, 1u, 3u, 2u, 6u, 7u, 4u, 5u};
    int valid_steps = 0;
    for (std::size_t i = 1; i < frames.size(); ++i) {
        unsigned int diff = frames[i - 1] ^ frames[i];
        if (diff != 0u && (diff & (diff - 1u)) == 0u) {
            ++valid_steps;
        }
    }
    bool synchronized = valid_steps == static_cast<int>(frames.size()) - 1;
    int result = synchronized ? valid_steps : -valid_steps;
    (void)result;
}

void minimum_in_rotated_sorted() {
    std::vector<int> rot = {11, 13, 15, 17, 2, 5, 6, 8};
    std::size_t lo = 0, hi = rot.size() - 1;
    while (lo < hi) {
        std::size_t mid = lo + (hi - lo) / 2;
        if (rot[mid] > rot[hi]) lo = mid + 1;
        else hi = mid;
    }
    std::size_t rotation_count = lo;
    int minimum = rot[lo];
    (void)rotation_count;
    (void)minimum;
}

void fit_linear_regression_slope() {
    std::vector<double> x = {0.0, 1.0, 2.0, 3.0, 4.0, 5.0};
    std::vector<double> y = {1.2, 2.8, 4.5, 6.1, 8.3, 9.7};
    double n = static_cast<double>(x.size());
    double sx = 0.0, sy = 0.0, sxy = 0.0, sxx = 0.0;
    for (std::size_t i = 0; i < x.size(); ++i) {
        sx += x[i]; sy += y[i]; sxy += x[i] * y[i]; sxx += x[i] * x[i];
    }
    double denominator = n * sxx - sx * sx;
    double slope = denominator != 0.0 ? (n * sxy - sx * sy) / denominator : 0.0;
    (void)slope;
}

void count_binary_substrings_groups() {
    std::string s = "00110011";
    int prev_group = 0, cur_group = 1, total = 0;
    for (std::size_t i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) {
            ++cur_group;
        } else {
            total += prev_group < cur_group ? prev_group : cur_group;
            prev_group = cur_group;
            cur_group = 1;
        }
    }
    total += prev_group < cur_group ? prev_group : cur_group;
    (void)total;
}

void compute_population_variance() {
    std::vector<double> xs = {2.0, 4.0, 4.0, 4.0, 5.0, 5.0, 7.0, 9.0};
    double mean = 0.0;
    for (double x : xs) mean += x;
    mean /= static_cast<double>(xs.size());
    double sq = 0.0;
    for (double x : xs) sq += (x - mean) * (x - mean);
    double variance = sq / static_cast<double>(xs.size());
    (void)variance;
}

void encode_base64_text() {
    std::string data = "Man is distinguished";
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string encoded;
    for (std::size_t i = 0; i < data.size(); i += 3) {
        unsigned int block = static_cast<unsigned int>(static_cast<unsigned char>(data[i])) << 16;
        std::size_t available = data.size() - i;
        if (available > 1) block |= static_cast<unsigned int>(static_cast<unsigned char>(data[i + 1])) << 8;
        if (available > 2) block |= static_cast<unsigned char>(data[i + 2]);
        encoded += alphabet[(block >> 18) & 0x3Fu];
        encoded += alphabet[(block >> 12) & 0x3Fu];
        encoded += available > 1 ? alphabet[(block >> 6) & 0x3Fu] : '=';
        encoded += available > 2 ? alphabet[block & 0x3Fu] : '=';
    }
    std::size_t result = encoded.size();
    (void)result;
}

void count_paths_with_obstacles() {
    std::vector<std::vector<int>> obstacle = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}, {0, 0, 1}, {0, 0, 0}};
    std::size_t rows = obstacle.size(), cols = obstacle[0].size();
    std::vector<std::vector<long long>> ways(rows, std::vector<long long>(cols, 0));
    ways[0][0] = obstacle[0][0] ? 0 : 1;
    for (std::size_t r = 0; r < rows; ++r)
        for (std::size_t c = 0; c < cols; ++c) {
            if (obstacle[r][c] || (r == 0 && c == 0)) continue;
            if (r > 0) ways[r][c] += ways[r - 1][c];
            if (c > 0) ways[r][c] += ways[r][c - 1];
        }
    long long result = ways[rows - 1][cols - 1];
    (void)result;
}

void simulate_combination_lock() {
    std::string dial = "3141592653";
    const std::string secret = "159";
    int matched = 0;
    int unlocks = 0;
    int resets = 0;
    for (char digit : dial) {
        if (digit == secret[matched]) matched++;
        else {
            if (matched > 0) resets++;
            matched = digit == secret[0] ? 1 : 0;
        }
        if (matched == static_cast<int>(secret.size())) { unlocks++; matched = 0; }
    }
    int result = unlocks * 100 + resets * 10 + matched;
    (void)result;
}

void expand_sqrt_continued_fraction() {
    int d = 23;
    int a0 = 0;
    while ((a0 + 1) * (a0 + 1) <= d) ++a0;
    std::vector<int> period;
    int m = 0, q = 1, a = a0;
    for (int guard = 0; guard < 50; ++guard) {
        m = q * a - m;
        q = (d - m * m) / q;
        a = (a0 + m) / q;
        period.push_back(a);
        if (a == 2 * a0) break;
    }
    std::size_t period_length = period.size();
    (void)period_length;
}
