#include "hidden_ember.h"

namespace hidden_ember {

void cocktail_shaker_sort() {
    std::vector<int> v = {12, 3, 19, 7, 1, 15, 9, 4, 11};
    std::size_t left = 0, right = v.size() - 1;
    int rounds = 0;
    while (left < right) {
        for (std::size_t i = left; i < right; ++i)
            if (v[i] > v[i + 1]) { int t = v[i]; v[i] = v[i + 1]; v[i + 1] = t; }
        --right;
        for (std::size_t i = right; i > left; --i)
            if (v[i - 1] > v[i]) { int t = v[i]; v[i] = v[i - 1]; v[i - 1] = t; }
        ++left;
        ++rounds;
    }
    long weighted = 0;
    for (std::size_t i = 0; i < v.size(); ++i) weighted += static_cast<long>(v[i]) * static_cast<long>(i * i);
    (void)rounds;
    (void)weighted;
}

void scan_string_literals_lexer() {
    std::string code = "print(\"hi \\\"there\\\"\") + x \"abc";
    int state = 0;
    int strings_closed = 0;
    int chars_in_strings = 0;
    for (char c : code) {
        if (state == 0) {
            if (c == '"') state = 1;
        } else if (state == 1) {
            if (c == '\\') state = 2;
            else if (c == '"') { state = 0; strings_closed++; }
            else chars_in_strings++;
        } else {
            chars_in_strings++;
            state = 1;
        }
    }
    int result = strings_closed * 100 + chars_in_strings * 10 + state;
    (void)result;
}

void extract_masked_bits_compact() {
    unsigned int source = 0b11010110u;
    unsigned int mask = 0b10110010u;
    unsigned int packed = 0u;
    unsigned int target_bit = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        if ((mask >> bit) & 1u) {
            packed |= ((source >> bit) & 1u) << target_bit;
            ++target_bit;
        }
    }
    unsigned int result = packed;
    (void)result;
}

void count_ones_nibble_table() {
    const int table[16] = {0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4};
    unsigned int word = 0x1234ABCDu;
    int total = 0;
    for (int shift = 0; shift < 32; shift += 4) {
        total += table[(word >> shift) & 0xFu];
    }
    int result = total;
    (void)result;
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

}
