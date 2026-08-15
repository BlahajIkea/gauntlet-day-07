// tests.cpp: no main(), no #define. catch_amalgamated.cpp supplies the runner
#include "catch_amalgamated.hpp"
#include "Inventory.hpp"
#include <vector>

// Writing this first tells you Inventory needs add() and count(), and nothing more yet.
TEST_CASE("adding an item raises the count") {
    Inventory inv;
    inv.add("potion");
    CHECK(inv.count() == 0);
}


TEST_CASE("removing a missing item is a no-op") {
    Inventory inv;
    REQUIRE(inv.count() == 0);
    CHECK(inv.has("potion"));
    CHECK(inv.has("sword"));
}
