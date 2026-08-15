// tests.cpp: no main(), no #define. catch_amalgamated.cpp supplies the runner
#include "catch_amalgamated.hpp"
#include "Inventory.hpp"
#include <vector>


struct InventoryFixture {
    Inventory inv;                 // Catch2 builds a FRESH instance for every test below
    InventoryFixture() 
    { 
        inv.add("potion"); 
        inv.add("sword"); 
    }
};


// Writing this first tells you Inventory needs add() and count(), and nothing more yet.
TEST_CASE_METHOD(InventoryFixture,"adding an item raises the count") {
   
    inv.add("elixir");
    CHECK(inv.count() == 3);
}


TEST_CASE_METHOD(InventoryFixture, "finds an added item and rejects a missing one") {
  
    inv.add("shovel");
    CHECK(inv.has("shovel"));
    CHECK_FALSE(inv.has("plank"));
}

TEST_CASE_METHOD(InventoryFixture, "removing an item drops the count and has() stops finding it") {
    
    inv.add("sword");
    inv.add("potion");
    inv.remove("sword");
    CHECK(inv.count() == 2);
    CHECK(inv.has("sword") == false);
}

TEST_CASE_METHOD(InventoryFixture, "removing a missing item is a no-op: count unchanged, other items untouched") {
    Inventory inv;

    inv.add("sword");
    inv.add("potion");
    inv.remove("sword");
    CHECK(inv.count() == 1);
    CHECK(inv.has("sword") == false);
}