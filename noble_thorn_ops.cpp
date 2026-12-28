#include "noble_thorn_ops.h"

void scale_matrix_by_factor() {
    std::vector<int> flat = {2, -3, 5, 7, -11, 13};
    const int factor = -4;
    long long scaled_sum = 0;
    int sign_changes = 0;
    for (int& v : flat) {
        int before = v;
        v *= factor;
        if ((before < 0) != (v < 0)) sign_changes++;
        scaled_sum += v;
    }
    long long result = scaled_sum + sign_changes;
    (void)result;
}

void validate_ean13_barcode() {
    std::string codes[3] = {"4006381333931", "5901234123457", "1234567890128"};
    int valid_count = 0;
    for (int c = 0; c < 3; ++c) {
        int sum = 0;
        for (std::size_t i = 0; i < 12; ++i) {
            sum += (codes[c][i] - '0') * (i % 2 == 0 ? 1 : 3);
        }
        int check = (10 - sum % 10) % 10;
        valid_count += check == codes[c][12] - '0' ? 1 : 0;
    }
    int result = valid_count;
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

void track_minimum_stack() {
    std::vector<int> pushes = {5, 3, 7, 2, 2, 9, 1};
    std::vector<int> data, mins;
    for (int v : pushes) {
        data.push_back(v);
        mins.push_back(mins.empty() || v < mins.back() ? v : mins.back());
    }
    int observed = 0;
    for (int pops = 0; pops < 3; ++pops) {
        observed += mins.back();
        data.pop_back();
        mins.pop_back();
    }
    int result = observed * 10 + mins.back();
    (void)result;
}
