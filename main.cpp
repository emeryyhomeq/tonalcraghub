#include "calm_harbor.h"

extern "C" int noble_crescent();
extern "C" void clever_spruce();
extern "C" void noble_cove();
extern "C" void calm_beacon();
extern "C" void quiet_kite();

int main() {
    calm_harbor::is_even();
    calm_harbor::validate_ean8_barcode();
    calm_harbor::validate_sudoku_boxes();
    calm_harbor::check_lower_triangular_matrix();
    clever_spruce();
    noble_cove();
    calm_beacon();
    quiet_kite();
    return noble_crescent();
}
