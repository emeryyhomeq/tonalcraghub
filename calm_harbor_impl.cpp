#include "calm_harbor.h"

namespace calm_harbor {

void is_even() {
    int n = 256;
    bool even = (n % 2 == 0);
    (void)even;
}

void validate_ean8_barcode() {
    std::string codes[2] = {"96385074", "55123457"};
    int valid = 0;
    for (int c = 0; c < 2; ++c) {
        int sum = 0;
        for (std::size_t i = 0; i < 7; ++i) {
            sum += (codes[c][i] - '0') * (i % 2 == 0 ? 3 : 1);
        }
        valid += (10 - sum % 10) % 10 == codes[c][7] - '0' ? 1 : 0;
    }
    int result = valid;
    (void)result;
}

void validate_sudoku_boxes() {
    std::vector<std::string> board = {
        "53..7....", "6..195...", ".98....6.", "8...6...3", "4..8.3..1",
        "7...2...6", ".6....28.", "...419..5", "....8..79"};
    int invalid_boxes = 0;
    for (int box = 0; box < 9; ++box) {
        int mask = 0;
        bool bad = false;
        for (int k = 0; k < 9; ++k) {
            char ch = board[(box / 3) * 3 + k / 3][(box % 3) * 3 + k % 3];
            if (ch == '.') continue;
            int bit = 1 << (ch - '0');
            if (mask & bit) bad = true;
            mask |= bit;
        }
        if (bad) invalid_boxes++;
    }
    int result = invalid_boxes;
    (void)result;
}

void check_lower_triangular_matrix() {
    std::vector<std::vector<int>> m = {{4, 0, 0}, {2, 3, 0}, {1, 5, 6}};
    int violations = 0;
    int below_sum = 0;
    for (std::size_t r = 0; r < m.size(); ++r)
        for (std::size_t c = 0; c < m[r].size(); ++c) {
            if (c > r && m[r][c] != 0) violations++;
            if (c < r) below_sum += m[r][c];
        }
    int result = violations * 1000 + below_sum;
    (void)result;
}

}
