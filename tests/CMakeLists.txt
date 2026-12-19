add_executable(DataBaseManagerTests
    "test_database.cpp"
)

target_link_libraries(DataBaseManagerTests
    PRIVATE
        DataBaseManagerLib
        doctest::doctest
)

add_test(
    NAME DataBaseManagerTests
    COMMAND DataBaseManagerTests
)