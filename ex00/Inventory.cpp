
#include <vector>
#include "Inventory.hpp"

void Inventory::add(const std::string& item) 
{

for(auto i = m_heldItems.begin(); i != m_heldItems.end(); ++i) {
        m_heldItems.push_back(i);
    }
}

void Inventory::remove(const std::string& item) {
    for(auto i = m_heldItems.begin(); i != m_heldItems.end(); ++i) 
    {
        m_heldItems.erase(i)
    }
}
    
bool Inventory::has(const std::string& item) const {
    
}
    

int Inventory::count() const {
    return (m_heldItems.size());
}