#include <iostream>
#include <vector>
#include <chrono>
#include <random>
#include <fstream>
#include <iomanip>
#include "sort.hpp"

using namespace std::chrono;

template <typename Func>
double measure_time(Func func, int* arr, int size) {
    int* temp = new int[size];
    std::copy(arr, arr + size, temp);
    auto start = high_resolution_clock::now();
    func(temp, size);
    auto stop = high_resolution_clock::now();
    delete[] temp;
    return duration_cast<microseconds>(stop - start).count() / 1000.0; // мс
}

int main() {
    std::ofstream out("benchmark_results.md");
    out << "# Результаты бенчмарка сортировок\n\n";
    out << "| Сортировка | 10 000 элементов (мс) | 100 000 элементов (мс) |\n";
    out << "|---|---|---|\n";
    
    std::random_device rd;
    std::mt19937 gen(rd());
    
    struct SortInfo { const char* name; void (*func)(int*, int); };
    SortInfo sorts[] = {
        {"Классический пузырёк", biv::bubble_sort_classic},
        {"Пузырёк (без обменов)", biv::bubble_sort_no_swaped_opt},
        {"Пузырёк (правая граница)", biv::bubble_sort_right_boundary_opt},
        {"Шейкерная", biv::shaker_sort},
        {"Шейкерная (оптим.)", biv::shaker_sort_right_boundary_opt},
        {"Чёт-нечет", biv::odd_even_sort},
        {"Расчёска", biv::comb_sort},
        {"Выбором", biv::selection_sort},
        {"Вставками", biv::insertion_sort_classic},
        {"Вставками (бинарный)", biv::insertion_sort_binary},
        {"Шелла", biv::shell_sort},
        {"Быстрая (медиана 3)", biv::quick_sort_median_of_three},
        {"Слиянием", biv::merge_sort},
        {"Пирамидальная", biv::heap_sort},
        {"Introsort", biv::introsort},
        {"MSD Radix", biv::msd_radix_sort},
        {"LSD Radix", biv::lsd_radix_sort}
    };
    
    for (auto& sort : sorts) {
        std::vector<int> arr_10k(10000);
        for(int i=0; i<10000; ++i) arr_10k[i] = gen() % 1000000;
        double time_10k = measure_time(sort.func, arr_10k.data(), 10000);
        
        std::vector<int> arr_100k(100000);
        for(int i=0; i<100000; ++i) arr_100k[i] = gen() % 1000000;
        
        // O(N^2) алгоритмы на 100к могут выполняться долго (10-30 сек), это ожидаемо
        double time_100k = measure_time(sort.func, arr_100k.data(), 100000);
        
        out << "| " << sort.name << " | " << std::fixed << std::setprecision(2) << time_10k << " | " << time_100k << " |\n";
    }
    
    out.close();
    std::cout << "✅ Бенчмарк завершён. Результаты сохранены в benchmark_results.md\n";
    return 0;
}
