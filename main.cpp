#include "noble_thorn_ops.h"

extern "C" int still_vale();
extern "C" void lucid_bridge();
extern "C" void silver_lantern();

static void run_ops() {
    scale_matrix_by_factor();
    trim_both_ends();
    validate_ean13_barcode();
    track_minimum_stack();
}

int main() {
    run_ops();
    lucid_bridge();
    silver_lantern();
    return still_vale();
}
