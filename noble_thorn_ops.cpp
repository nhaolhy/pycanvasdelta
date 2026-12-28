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
