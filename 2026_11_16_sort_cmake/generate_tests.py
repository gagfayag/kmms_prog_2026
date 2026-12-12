import os

sorts = [
    "bubble_sort_no_swaped_opt", "bubble_sort_right_boundary_opt",
    "shaker_sort", "shaker_sort_right_boundary_opt", "odd_even_sort",
    "comb_sort", "selection_sort", "insertion_sort_classic",
    "insertion_sort_binary", "shell_sort", "quick_sort_median_of_three",
    "merge_sort", "heap_sort", "introsort", "msd_radix_sort", "lsd_radix_sort"
]

template = """#include <gtest/gtest.h>
#include "sort.hpp"

TEST({func_name}, RandomArray) {{
    int arr[] = {{5, 2, 9, 1, 5, 6}};
    int expected[] = {{1, 2, 5, 5, 6, 9}};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::{func_name}(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}}

TEST({func_name}, AlreadySorted) {{
    int arr[] = {{1, 2, 3, 4, 5}};
    int expected[] = {{1, 2, 3, 4, 5}};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::{func_name}(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}}

TEST({func_name}, ReverseSorted) {{
    int arr[] = {{9, 7, 5, 3, 1}};
    int expected[] = {{1, 3, 5, 7, 9}};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::{func_name}(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}}

int main(int argc, char **argv) {{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}}
"""

os.makedirs("src/test", exist_ok=True)
for func in sorts:
    with open(f"src/test/test_{func}.cpp", "w", encoding="utf-8") as f:
        f.write(template.format(func_name=func))
print("✅ Тестовые файлы сгенерированы!")
