add_library(sort_lib SHARED sort.cpp sort.hpp)
target_include_directories(sort_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
