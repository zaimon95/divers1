/*#include <catch2/catch.hpp>
#include <abalonecore.h>

using namespace abalone::model;

TEST_CASE("Test some moves on board", "[board][move]")
{
    Board board;

    SECTION("Starting line move A1B1") {
        /*Board::LineMove move{{0, 0}, {1, 1}};//NOTE why is B1 {1,1}
        board.move(move);
        REQUIRE(board.at({0, 0}) == Marble::None);
        REQUIRE(board.at({3, 3}) == Marble::Black);
    }

    SECTION("A broadside move from player white.") {
        /*Board::BroadsideMove move{{6, 4}, {6, 5}, {5, 4}};
        board.move(move);
        REQUIRE(board.at({6, 4}) == Marble::None);
        REQUIRE(board.at({6, 5}) == Marble::None);
        REQUIRE(board.at({6, 6}) == Marble::White);
        REQUIRE(board.at({5, 4}) == Marble::White);
        REQUIRE(board.at({5, 5}) == Marble::White);
        REQUIRE(board.at({5, 6}) == Marble::None);
    }

    /*SECTION("Test an invalid move") {
        //Board::LineMove move{{0, 0}, {6, 0}};
        REQUIRE_THROWS_MATCHES(
            //board.move(move),
            std::invalid_argument,
            Catch::Message("Cannot move more than one cell away."));
    }

}*/
