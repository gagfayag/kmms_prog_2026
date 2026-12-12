#include "sort.hpp"
#include <algorithm>
#include <vector>
#include <cmath>
#include <cstdint>

namespace biv {
#письменная
void bubble_sort_classic(int* arr, const int size) {
    for(int i = 0; i < size - 1; i++){
      for(int j = 0; j < size - 1 - i; j++){
        if(arr[j] > arr[j + 1]){
          int tmp = arr[j];
          arr[j] = arr[j + 1];
          arr[j + 1] = tmp;
        }
      }
    }
}

#письменная
void bubble_sort_opt(int* arr, int size){
  for(int i = 0; i < size - 1; i++){
  bool is_swapped = false;
    for(int j = 0; j < size - 1- i; j++){
      if(arr[j] > arr[j + 1]){
        int tmp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = tmp;
        is_swapped = true;
      }
    }
    if(!is_swapped) break;
  }
}

void bubble_sort_right_boundary_opt(int* arr, const int size) {
    int n = size - 1;
    while (n > 0) {
        int new_n = 0;
        for (int j = 0; j < n; ++j) {
            if (arr[j] > arr[j + 1]) { 
              int tmp = arr[j];
              arr[j] = arr[j + 1];
              arr[j + 1] = tmp;
              new_n = j; 
            }
        }
        n = new_n;
    }
}

#письменная
void shaker_sort(int* arr, const int size) {
    int left = 0, right = size - 1;
    while (left < right) {
        for (int i = left; i < right; ++i) if (arr[i] > arr[i + 1]) std::swap(arr[i], arr[i + 1]);
        --right;
        for (int i = right; i > left; --i) if (arr[i - 1] > arr[i]) std::swap(arr[i - 1], arr[i]);
        ++left;
    }
}

void shaker_sort_right_boundary_opt(int* arr, const int size) {
    int left = 0, right = size - 1;
    while (left < right) {
        int last_swap = left;
        for (int i = left; i < right; ++i) {
            if (arr[i] > arr[i + 1]) { std::swap(arr[i], arr[i + 1]); last_swap = i; }
        }
        right = last_swap;
        if (left >= right) break;
        last_swap = right;
        for (int i = right; i > left; --i) {
            if (arr[i - 1] > arr[i]) { std::swap(arr[i - 1], arr[i]); last_swap = i; }
        }
        left = last_swap;
    }
}

#письменная
void odd_even_sort(int* arr, const int size) {
    bool sorted = false;
    while (!sorted) {
        sorted = true;
        for (int i = 1; i < size - 1; i += 2) if (arr[i] > arr[i + 1]) { std::swap(arr[i], arr[i + 1]); sorted = false; }
        for (int i = 0; i < size - 1; i += 2) if (arr[i] > arr[i + 1]) { std::swap(arr[i], arr[i + 1]); sorted = false; }
    }
}

#письменная
void comb_sort(int* arr, const int size) {
    int gap = size;
    const double shrink = 1.247330950103979;
    bool sorted = false;
    while (!sorted) {
        gap = static_cast<int>(std::floor(gap / shrink)); 
        if (gap <= 1) { gap = 1; sorted = true; }
        for (int i = 0; i + gap < size; ++i) {
            if (arr[i] > arr[i + gap]) { std::swap(arr[i], arr[i + gap]); sorted = false; }
        }
    }
}

#письменная
void selection_sort(int* arr, const int size) {
    for(int i = 0; i < size - 1; i++){
      int min_ind = i;
      for(int j = i + 1; j < size; j++){
        if(arr[j] < arr[min_ind]) min_ind = j;
      }
      if(min_ind != i){
        int tmp = arr[i];
        arr[i] = arr[min_ind];
        arr[min_ind] = tmp;
      }
    }
}
#письменная
void insertion_sort_classic(int* arr, const int size){
    for(int i = 1; i < size; i++){
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 and arr[j] > key){
          arr[j + 1] = arr[j];
          j--;
        }
        arr[j + 1] = key;
    }
}

void insertion_sort_binary(int* arr, const int size) {
    for (int i = 1; i < size; ++i) {
        int key = arr[i], left = 0, right = i - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] <= key) left = mid + 1; else right = mid - 1;
        }
        for (int j = i - 1; j >= left; --j) arr[j + 1] = arr[j];
        arr[left] = key;
    }
}

#письменная
void shell_sort(int* arr, const int size){
  for(int gap = size / 2; gap > 0; gap /= 2){
    for(int i = gap; i < size; i++){
      int tmp = arr[i];
      int j = i;
      while(j >= gap and arr[j - gap] > tmp){
        arr[j] = arr[j - gap];
        j -= gap;
      }
      arr[j] = tmp;
    }
  }
}

#письменная
void quick_sort(int* arr, const int left, const int right){
  if(left >= right) return;
  int pivot = arr[left + (right - left) / 2];
  int i = left, j = right;
  while(i <= j){
    while(arr[i] < pivot) i++;
    while(arr[j] > pivot) j--;
    if(i < j){
      int tmp = arr[i];
      arr[i] = arr[j];
      arr[j] = tmp;
    }
    i++;
    j--;
  }
  if(left < j) quick_sort(arr, left, j);
  if(i < end) quick_sort(arr, i, end);
}


void merge(int* arr, int left, int mid, int right) {
    int n1 = mid - left + 1, n2 = right - mid;
    std::vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; ++i) L[i] = arr[left + i];
    for (int j = 0; j < n2; ++j) R[j] = arr[mid + 1 + j];
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}
void merge_sort_recursive(int* arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        merge_sort_recursive(arr, left, mid);
        merge_sort_recursive(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}
void merge_sort(int* arr, const int size) { if (size > 1) merge_sort_recursive(arr, 0, size - 1); }

void heapify(int* arr, int n, int i) {
    int largest = i, left = 2 * i + 1, right = 2 * i + 2;
    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;
    if (largest != i) { std::swap(arr[i], arr[largest]); heapify(arr, n, largest); }
}
void heap_sort(int* arr, const int size) {
    for (int i = size / 2 - 1; i >= 0; --i) heapify(arr, size, i);
    for (int i = size - 1; i > 0; --i) { std::swap(arr[0], arr[i]); heapify(arr, i, 0); }
}

void introsort_recursive(int* arr, int low, int high, int depth_limit) {
    if (high - low < 16) {
        for (int i = low + 1; i <= high; ++i) {
            int key = arr[i], j = i - 1;
            while (j >= low && arr[j] > key) { arr[j + 1] = arr[j]; --j; }
            arr[j + 1] = key;
        }
        return;
    }
    if (depth_limit == 0) {
        int n = high - low + 1;
        for (int i = n / 2 - 1; i >= 0; --i) {
            int curr = i;
            while (true) {
                int largest = curr, left = 2 * curr + 1, right = 2 * curr + 2;
                if (left < n && arr[low + left] > arr[low + largest]) largest = left;
                if (right < n && arr[low + right] > arr[low + largest]) largest = right;
                if (largest != curr) { std::swap(arr[low + curr], arr[low + largest]); curr = largest; }
                else break;
            }
        }
        for (int i = n - 1; i > 0; --i) {
            std::swap(arr[low], arr[low + i]);
            int curr = 0;
            while (true) {
                int largest = curr, left = 2 * curr + 1, right = 2 * curr + 2;
                if (left < i && arr[low + left] > arr[low + largest]) largest = left;
                if (right < i && arr[low + right] > arr[low + largest]) largest = right;
                if (largest != curr) { std::swap(arr[low + curr], arr[low + largest]); curr = largest; }
                else break;
            }
        }
        return;
    }
    int pi = partition_median_of_three(arr, low, high);
    introsort_recursive(arr, low, pi - 1, depth_limit - 1);
    introsort_recursive(arr, pi + 1, high, depth_limit - 1);
}
void introsort(int* arr, const int size) {
    if (size > 1) introsort_recursive(arr, 0, size - 1, 2 * static_cast<int>(std::log2(size)));
}

void msd_radix_sort_recursive(int* arr, int low, int high, int exp) {
    if (low >= high || exp < 0) return;
    int count[257] = {0}, shift = exp * 8;
    for (int i = low; i <= high; ++i) count[((static_cast<uint32_t>(arr[i]) ^ 0x80000000) >> shift & 0xFF) + 1]++;
    for (int i = 1; i < 257; ++i) count[i] += count[i - 1];
    std::vector<int> temp(high - low + 1);
    for (int i = low; i <= high; ++i) {
        int digit = ((static_cast<uint32_t>(arr[i]) ^ 0x80000000) >> shift) & 0xFF;
        temp[count[digit]++] = arr[i];
    }
    for (int i = low; i <= high; ++i) arr[i] = temp[i - low];
    
    int bounds[257] = {0}, current_bounds[257];
    for (int i = low; i <= high; ++i) bounds[((static_cast<uint32_t>(arr[i]) ^ 0x80000000) >> shift & 0xFF) + 1]++;
    current_bounds[0] = low;
    for (int i = 1; i <= 256; ++i) current_bounds[i] = current_bounds[i - 1] + bounds[i - 1];
    for (int i = 0; i < 256; ++i) {
        if (current_bounds[i] < current_bounds[i + 1])
            msd_radix_sort_recursive(arr, current_bounds[i], current_bounds[i + 1] - 1, exp - 1);
    }
}
void msd_radix_sort(int* arr, const int size) { if (size > 1) msd_radix_sort_recursive(arr, 0, size - 1, 3); }

void lsd_radix_sort(int* arr, const int size) {
    if (size <= 1) return;
    std::vector<int> output(size);
    std::vector<uint32_t> temp(size);
    for (int i = 0; i < size; ++i) temp[i] = static_cast<uint32_t>(arr[i]) ^ 0x80000000;
    for (int exp = 0; exp < 4; ++exp) {
        int count[256] = {0}, shift = exp * 8;
        for (int i = 0; i < size; ++i) count[(temp[i] >> shift) & 0xFF]++;
        for (int i = 1; i < 256; ++i) count[i] += count[i - 1];
        for (int i = size - 1; i >= 0; --i) {
            int digit = (temp[i] >> shift) & 0xFF;
            output[count[digit] - 1] = static_cast<int>(temp[i] ^ 0x80000000);
            count[digit]--;
        }
        for (int i = 0; i < size; ++i) temp[i] = static_cast<uint32_t>(output[i]) ^ 0x80000000;
    }
    for (int i = 0; i < size; ++i) arr[i] = output[i];
}

void sort_the_end(int* arr, const int size) { (void)arr; (void)size; }

} // namespace biv
