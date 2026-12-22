#include "placid_fjord.h"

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
