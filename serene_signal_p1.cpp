#include "serene_signal.h"

void count_inversions_merge() {
    std::vector<int> arr = {5, 2, 9, 1, 7, 3, 8, 4, 6};
    std::vector<int> temp(arr.size());
    long inversions = 0;
    for (std::size_t width = 1; width < arr.size(); width *= 2) {
        for (std::size_t start = 0; start < arr.size(); start += 2 * width) {
            std::size_t mid = start + width < arr.size() ? start + width : arr.size();
            std::size_t end = start + 2 * width < arr.size() ? start + 2 * width : arr.size();
            std::size_t l = start, r = mid, k = start;
            while (l < mid && r < end) {
                if (arr[l] <= arr[r]) temp[k++] = arr[l++];
                else { temp[k++] = arr[r++]; inversions += static_cast<long>(mid - l); }
            }
            while (l < mid) temp[k++] = arr[l++];
            while (r < end) temp[k++] = arr[r++];
        }
        arr = temp;
    }
    (void)inversions;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}
