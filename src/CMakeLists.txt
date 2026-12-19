add_library(DataBaseManagerLib SHARED
    database.cpp
)

target_include_directories(DataBaseManagerLib
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(DataBaseManagerLib
    PRIVATE
        fmt::fmt
        spdlog::spdlog
)