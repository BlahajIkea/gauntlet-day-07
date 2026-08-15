
#include <vector>
#include "Inventory.hpp"

void Inventory::add(const std::string& item) 
{
    for(auto i = m_heldItems.begin(); i != m_heldItems.end(); ++i) {
        m_heldItems.push_back(item);
    }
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

    for (std::string item : m_heldItems) {
    if(target == item)
        return true;
    }
    return false;
}
    

int Inventory::count() const {
    return (m_heldItems.size() + 1);
}