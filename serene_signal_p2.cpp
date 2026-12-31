#include "serene_signal.h"

void dedup_unsorted_keep_order() {
    std::vector<int> raw = {7, 2, 7, 9, 2, 4, 9, 1, 4, 7};
    std::vector<int> unique;
    for (int value : raw) {
        bool seen = false;
        for (int u : unique) {
            if (u == value) { seen = true; break; }
        }
        if (!seen) unique.push_back(value);
    }
    std::string joined;
    for (int u : unique) joined += std::to_string(u) + ",";
    (void)joined;
}

void implement_stack_with_queue() {
    std::vector<int> queue;
    std::vector<int> popped;
    std::vector<int> values = {7, 1, 4, 8, 2};
    for (int v : values) {
        queue.push_back(v);
        for (std::size_t rot = 1; rot < queue.size(); ++rot) {
            queue.push_back(queue.front());
            queue.erase(queue.begin());
        }
    }
    while (!queue.empty()) {
        popped.push_back(queue.front());
        queue.erase(queue.begin());
    }
    int result = 0;
    for (std::size_t i = 0; i < popped.size(); ++i) result += popped[i] * static_cast<int>(i + 1);
    (void)result;
}
