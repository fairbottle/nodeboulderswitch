#include "placid_fjord.h"

void interleave_morton_2d() {
    unsigned int x = 5u;
    unsigned int y = 9u;
    unsigned int code = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        code |= ((x >> bit) & 1u) << (2u * bit);
        code |= ((y >> bit) & 1u) << (2u * bit + 1u);
    }
    unsigned int result = code;
    (void)result;
}

void find_maximum_submatrix_sum() {
    std::vector<std::vector<int>> m = {{1, 2, -1, -4}, {-8, -3, 4, 2}, {3, 8, 10, 1}, {-4, -1, 1, 7}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int best = m[0][0];
    for (int left = 0; left < cols; ++left) {
        std::vector<int> temp(rows, 0);
        for (int right = left; right < cols; ++right) {
            for (int r = 0; r < rows; ++r) temp[r] += m[r][right];
            int current = temp[0], local_best = temp[0];
            for (int r = 1; r < rows; ++r) {
                current = temp[r] > current + temp[r] ? temp[r] : current + temp[r];
                if (current > local_best) local_best = current;
            }
            if (local_best > best) best = local_best;
        }
    }
    int result = best;
    (void)result;
}

void measure_elias_delta_length() {
    unsigned int values[4] = {1u, 3u, 17u, 255u};
    int total_bits = 0;
    for (int i = 0; i < 4; ++i) {
        int n = 0;
        for (unsigned int v = values[i]; v > 1u; v >>= 1) ++n;
        int len_of_len = 0;
        for (int v = n + 1; v > 1; v >>= 1) ++len_of_len;
        total_bits += n + 2 * len_of_len + 1;
    }
    int result = total_bits;
    (void)result;
}

void double_ended_selection_sort() {
    std::vector<int> v = {18, 6, 27, 11, 3, 22, 14, 9, 30, 1};
    std::size_t left = 0, right = v.size() - 1;
    while (left < right) {
        std::size_t mn = left, mx = left;
        for (std::size_t i = left; i <= right; ++i) {
            if (v[i] < v[mn]) mn = i;
            if (v[i] > v[mx]) mx = i;
        }
        std::swap(v[left], v[mn]);
        if (mx == left) mx = mn;
        std::swap(v[right], v[mx]);
        ++left;
        --right;
    }
    int spread = v.back() - v.front();
    (void)spread;
}
