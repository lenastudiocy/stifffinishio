#include "serene_signal.h"

extern "C" int bright_bridge();
extern "C" void cedar_delta();
extern "C" void still_hollow();
extern "C" void misty_prism();

int main() {
    count_inversions_merge();
    dedup_unsorted_keep_order();
    count_spaces();
    implement_stack_with_queue();
    cedar_delta();
    still_hollow();
    misty_prism();
    return bright_bridge();
}
