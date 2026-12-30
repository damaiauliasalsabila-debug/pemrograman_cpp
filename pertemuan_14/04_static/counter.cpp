#include "counter.h"

// static pada scope berkas: hanya terlihat di translation unit ini.
static int hitungan = 0;

void tambah() {
    ++hitungan;
}

int nilai() {
    return hitungan;
}

void reset() {
    hitungan = 0;
}
