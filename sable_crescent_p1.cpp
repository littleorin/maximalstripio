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

void simulate_clock_page_replacement() {
    const int frames_count = 3;
    std::vector<int> frames(frames_count, -1);
    std::vector<bool> referenced(frames_count, false);
    int hand = 0, faults = 0;
    for (int page : {1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5}) {
        int slot = -1;
        for (int i = 0; i < frames_count; ++i) if (frames[i] == page) slot = i;
        if (slot >= 0) { referenced[slot] = true; continue; }
        faults++;
        while (frames[hand] != -1 && referenced[hand]) { referenced[hand] = false; hand = (hand + 1) % frames_count; }
        frames[hand] = page;
        referenced[hand] = true;
        hand = (hand + 1) % frames_count;
    }
    int result = faults;
    (void)result;
}

void encode_base16_hex() {
    std::string data = "Hi!";
    const std::string digits = "0123456789ABCDEF";
    std::string hex;
    for (char ch : data) {
        unsigned int byte = static_cast<unsigned char>(ch);
        hex += digits[byte >> 4];
        hex += digits[byte & 0x0Fu];
    }
    std::size_t result = hex.size();
    (void)result;
}

void simulate_baseball_score_stack() {
    std::vector<std::string> ops = {"5", "2", "C", "D", "+", "7", "+", "D"};
    std::vector<int> scores;
    for (const std::string& op : ops) {
        std::size_t n = scores.size();
        if (op == "C") { if (n) scores.pop_back(); }
        else if (op == "D") { if (n) scores.push_back(2 * scores.back()); }
        else if (op == "+") { if (n >= 2) scores.push_back(scores[n - 1] + scores[n - 2]); }
        else scores.push_back(std::stoi(op));
    }
    int result = 0;
    for (int s : scores) result += s;
    (void)result;
}

void trim_both_ends() {
    std::string padded = "   value with padding  ";
    const std::string ws = " \t\r\n";
    std::size_t first = padded.find_first_not_of(ws);
    std::size_t last = padded.find_last_not_of(ws);
    std::string core;
    if (first != std::string::npos) core = padded.substr(first, last - first + 1);
    bool shorter = core.size() < padded.size();
    (void)shorter;
    (void)core;
}

void compute_nmea_xor_checksum() {
    std::string sentence = "GPGGA,123519,4807.038,N,01131.000,E,1,08,0.9,545.4,M,46.9,M,,";
    unsigned int checksum = 0u;
    for (char ch : sentence) {
        checksum ^= static_cast<unsigned char>(ch);
    }
    const std::string hex = "0123456789ABCDEF";
    std::string suffix = "*";
    suffix += hex[checksum >> 4];
    suffix += hex[checksum & 0xFu];
    unsigned int result = checksum + static_cast<unsigned int>(suffix.size());
    (void)result;
}

void sieve_linear_prime_list() {
    const int limit = 120;
    std::vector<int> least(limit + 1, 0), primes;
    for (int i = 2; i <= limit; ++i) {
        if (least[static_cast<std::size_t>(i)] == 0) {
            least[static_cast<std::size_t>(i)] = i;
            primes.push_back(i);
        }
        for (int prime : primes) {
            if (prime > least[static_cast<std::size_t>(i)] || i * prime > limit) break;
            least[static_cast<std::size_t>(i * prime)] = prime;
        }
    }
    std::size_t total = primes.size();
    (void)total;
}

void compute_heptagonal_number() {
    int n = 14;
    long long heptagonal = 0;
    int increment = 1;
    for (int k = 1; k <= n; ++k) {
        heptagonal += increment;
        increment += 5;
    }
    (void)heptagonal;
}

void transpose_rectangular_matrix() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    std::size_t rows = m.size(), cols = m[0].size();
    std::vector<std::vector<int>> t(cols, std::vector<int>(rows, 0));
    for (std::size_t r = 0; r < rows; ++r)
        for (std::size_t c = 0; c < cols; ++c) t[c][r] = m[r][c];
    int checksum = 0;
    for (std::size_t r = 0; r < cols; ++r) checksum += t[r].front() * static_cast<int>(r + 1) - t[r].back();
    int result = checksum;
    (void)result;
}

void apply_exponential_smoothing() {
    double observations[7] = {10.0, 12.0, 13.0, 12.0, 15.0, 16.0, 14.0};
    double alpha = 0.3;
    double level = observations[0];
    for (int i = 1; i < 7; ++i) {
        level = alpha * observations[i] + (1.0 - alpha) * level;
    }
    double forecast_next = level;
    (void)forecast_next;
}

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void sum_narayana_row() {
    int n = 7;
    long long row_sum = 0;
    for (int k = 1; k <= n; ++k) {
        long long c1 = 1, c2 = 1;
        for (int i = 0; i < k; ++i) c1 = c1 * (n - i) / (i + 1);
        for (int i = 0; i < k - 1; ++i) c2 = c2 * (n - i) / (i + 1);
        row_sum += c1 * c2 / n;
    }
    (void)row_sum;
}

void compute_mst_weight_prim() {
    const int n = 5;
    std::vector<std::vector<int>> w = {
        {0, 2, 0, 6, 0}, {2, 0, 3, 8, 5}, {0, 3, 0, 0, 7}, {6, 8, 0, 0, 9}, {0, 5, 7, 9, 0}};
    std::vector<int> key(n, 1000);
    std::vector<bool> in_tree(n, false);
    key[0] = 0;
    int total = 0;
    for (int count = 0; count < n; ++count) {
        int u = -1;
        for (int v = 0; v < n; ++v) if (!in_tree[v] && (u < 0 || key[v] < key[u])) u = v;
        in_tree[u] = true;
        total += key[u];
        for (int v = 0; v < n; ++v) if (w[u][v] > 0 && !in_tree[v] && w[u][v] < key[v]) key[v] = w[u][v];
    }
    int result = total;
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
