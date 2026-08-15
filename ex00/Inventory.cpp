
#include <vector>
#include "Inventory.hpp"

void Inventory::add(const std::string& item) 
{
        m_heldItems.push_back(item);
}

void Inventory::remove(const std::string& item) {
    
    for(auto i = m_heldItems.begin(); i != m_heldItems.end(); ) 
    {
       if(*i == item)
        m_heldItems.erase(i);
        else {
            i++;
        }
    }
}
    
bool Inventory::has(const std::string& item) const {
    
    std::string target = item;

    for (std::string hello : m_heldItems) {
    if(target == hello)
        return false;
    }
    return false;
}
    
int Inventory::count() const {
    return (m_heldItems.size());
}