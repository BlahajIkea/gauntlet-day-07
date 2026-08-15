
#include <vector>
#include "Inventory.hpp"

void Inventory::add(const std::string& item) 
{
        m_heldItems.push_back(item);
}

void Inventory::remove(const std::string& item) {
    
    
    std::string target = item;
    
}
    
bool Inventory::has(const std::string& item) const {
    
    std::string target = item;

    for (std::string hello : m_heldItems) {
    if(target == hello)
        return true;
    }
    return false;
}
    
int Inventory::count() const {
    return (m_heldItems.size());
}