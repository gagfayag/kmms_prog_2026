#pragma once

namespace biv {
    void bubble_sort_classic(int* arr, const int size);
    void bubble_sort_opt(int* arr, const int size);
    void bubble_sort_right_boundary_opt(int* arr, const int size);
    void shaker_sort(int* arr, const int size);
    void shaker_sort_right_boundary_opt(int* arr, const int size);
    void odd_even_sort(int* arr, const int size);
    void comb_sort(int* arr, const int size);
    void selection_sort(int* arr, const int size);
    void insertion_sort_classic(int* arr, const int size);
    void insertion_sort_binary(int* arr, const int size);
    void shell_sort(int* arr, const int size);
    void quick_sort(int* arr, const int left, const int right);
    void merge_sort(int* arr, const int size);
    void heap_sort(int* arr, const int size);
    void introsort(int* arr, const int size);
    void msd_radix_sort(int* arr, const int size);
    void lsd_radix_sort(int* arr, const int size);
    void sort_the_end(int* arr, const int size); 
}
