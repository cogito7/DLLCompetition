#include "DLLSort.h"
#include <algorithm>;
extern "C" {
    void Sort(int a[], int length) {
        std::sort(a, a + length);
    }
}