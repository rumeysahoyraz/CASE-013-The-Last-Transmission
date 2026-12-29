#include "Evidence.h"

Evidence::Evidence(const std::string& 
    id, const std::string& name, const std::string& description, int locationId, bool discovered) : id(id), name(name), description(description), locationId(locationId), discovered(discovered) {

}

std::string Evidence::getId() const{
    return id;
}
std::string Evidence::getName() const{
    return name;
}
std::string Evidence::getDescription() const{
    return description;
}
int Evidence::getLocationId() const{
    return locationId;
}
bool Evidence::isDiscovered() const{
    return discovered;
}

void Evidence::discover(){
    discovered = true;
}

void Evidence::displayEvidence() const{
    if(discovered){
        std::cout << "Evidence " << id << "(" << name << ")" << ":\n";
        std::cout << description << std::endl;
        std::cout << "Location: " << locationId << std::endl;
    }
}