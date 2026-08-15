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

TEST_CASE("removing an item drops the count and has() stops finding it") {
    Inventory inv;

    inv.add("sword");
    inv.add("potion");
    inv.remove("sword");
    CHECK(inv.count() == 1);
    CHECK(inv.has("sword") == false);
}

TEST_CASE("removing a missing item is a no-op: count unchanged, other items untouched") {
    Inventory inv;

    inv.add("sword");
    inv.add("potion");
    inv.remove("sword");
    CHECK(inv.count() == 1);
    CHECK(inv.has("sword") == false);
}