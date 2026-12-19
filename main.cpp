#include "sable_crescent_ops.h"

extern "C" int sable_crescent();
extern "C" void vivid_ember();
extern "C" void frost_boulder();

int main() {
    verify_isogram_word();
    compute_shortest_paths_dijkstra();
    compute_euclidean_vector_distance();
    encode_differential_bits();
    find_peak_element_in_grid();
    compute_priority_scheduling_wait();
    vivid_ember();
    frost_boulder();
    return sable_crescent();
}
