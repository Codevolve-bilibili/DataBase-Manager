#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <iostream>
#include <database.hpp>
#include <doctest/doctest.h>

TEST_CASE("database basic test") {
	CHECK(1 + 1 == 2);
	test();
}