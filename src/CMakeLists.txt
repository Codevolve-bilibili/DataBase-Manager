add_library(DataBaseManagerLib STATIC
    database.cpp
)

target_include_directories(DataBaseManagerLib
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(DataBaseManagerLib
    PUBLIC
        fmt::fmt
        spdlog::spdlog
)