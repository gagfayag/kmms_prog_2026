add_executable(benchmark benchmark.cpp)
target_link_libraries(benchmark sort_lib)

rm -rf build
./build.sh
