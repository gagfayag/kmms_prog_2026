#include <gtest/gtest.h>
#include "sort.hpp"

TEST(selection_sort, RandomArray) {
    int arr[] = {5, 2, 9, 1, 5, 6};
    int expected[] = {1, 2, 5, 5, 6, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::selection_sort(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}

TEST(selection_sort, AlreadySorted) {
    int arr[] = {1, 2, 3, 4, 5};
    int expected[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::selection_sort(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}

TEST(selection_sort, ReverseSorted) {
    int arr[] = {9, 7, 5, 3, 1};
    int expected[] = {1, 3, 5, 7, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    biv::selection_sort(arr, size);
    for (int i = 0; i < size; ++i)
        ASSERT_EQ(expected[i], arr[i]) << "Ошибка на индексе " << i;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
