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

include(GenerateExportHeader)
generate_export_header(DataBaseManagerLib
    BASE_NAME DataBaseManager
    EXPORT_MACRO_NAME DATABASE_MANAGER_API
    EXPORT_FILE_NAME database_manager_export.hpp
)

target_include_directories(DataBaseManagerLib PUBLIC
    ${CMAKE_CURRENT_BINARY_DIR}
)