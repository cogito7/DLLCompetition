#pragma once

#ifdef DLLSORT_EXPORTS
#define DLLSORT_API __declspec(dllexport)
#else
#define DLLSORT_API __declspec(dllimport)
#endif

extern "C" {
    DLLSORT_API void Sort(int a[], int length);
}