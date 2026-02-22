#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/where.hpp"

TEST_CASE( "it returns correct indices for character or one character string inputs" ) {
    REQUIRE( find("the quick brown fox", 'e') == 2);
    REQUIRE( find("the quick brown fox", "e") == 2);
    REQUIRE( find("the quick brown fox", ' ') == 3);
    REQUIRE( find("the quick brown fox", 'j') == -1);
}
TEST_CASE( "it returns correct values for string inputs" ) {
    REQUIRE( find("the quick brown fox", "quick") == 4);
    REQUIRE( find("the quick brown fox", "quiet") == -1);
}
