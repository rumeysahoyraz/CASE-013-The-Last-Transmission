#include "Location.h"

Location::Location(int id, const std::string& name, const std::string& description, bool inspected) : id(id), name(name), description(description), inspected(inspected) {

}

int Location::getId() const{
    return id;
}

std::string Location::getName() const{
    return name;
}

std::string Location::getDescription() const{
    return description;
}

bool Location::isInspected() const{
    return inspected;
}

void Location::inspect(){
    inspected = true;
}