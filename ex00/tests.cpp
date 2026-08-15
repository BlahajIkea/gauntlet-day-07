// tests.cpp: no main(), no #define. catch_amalgamated.cpp supplies the runner
#include "catch_amalgamated.hpp"
#include "Inventory.hpp"
#include <vector>

// Writing this first tells you Inventory needs add() and count(), and nothing more yet.
TEST_CASE("adding an item raises the count") {
    Inventory inv;
    inv.add("potion");
    CHECK(inv.count() == 1);
}


TEST_CASE("finds an added item and rejects a missing one") {
    Inventory inv;
    inv.add("shovel");
    CHECK(inv.has("shovel"));
    CHECK_FALSE(inv.has("plank"));
}