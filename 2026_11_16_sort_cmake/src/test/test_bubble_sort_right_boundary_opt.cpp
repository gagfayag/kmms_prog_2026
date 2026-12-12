#include <gtest/gtest.h>
#include "sort.hpp"

TEST(bubble_sort_right_boundary_opt, RandomArray) {
    int arr[] = {5, 2, 9, 1, 5, 6};
    int expected[] = {1, 2, 5, 5, 6, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::bubble_sort_right_boundary_opt(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}

TEST(bubble_sort_right_boundary_opt, AlreadySorted) {
    int arr[] = {1, 2, 3, 4, 5};
    int expected[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::bubble_sort_right_boundary_opt(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}

TEST(bubble_sort_right_boundary_opt, ReverseSorted) {
    int arr[] = {9, 7, 5, 3, 1};
    int expected[] = {1, 3, 5, 7, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::bubble_sort_right_boundary_opt(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
