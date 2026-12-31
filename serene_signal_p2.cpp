#include "serene_signal.h"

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
