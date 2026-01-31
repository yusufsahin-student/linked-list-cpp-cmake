cmake_minimum_required(VERSION 3.15)

project(LinkedListProject LANGUAGES CXX)

# C++ standardı
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Kütüphane (Linked List)
add_library(linkedlist
    lib/LinkedList.cpp
)

target_include_directories(linkedlist PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/lib
)

# Çalıştırılabilir dosya
add_executable(main_app
    src/main.cpp
)

# Kütüphaneyi exe'ye bağla
target_link_libraries(main_app
    linkedlist
)

# Çıktı klasörü (bin/)
set_target_properties(main_app PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/bin
)
