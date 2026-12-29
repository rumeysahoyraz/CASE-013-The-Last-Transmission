#include "Suspect.h"

Suspect::Suspect(const std::string& id, const std::string& name, const std::string& occupation, const std::string& initialStatement, const std::string& secret, bool interrogated) : id(id), name(name), occupation(occupation), initialStatement(initialStatement), secret(secret), interrogated(interrogated) {

}

std::string Suspect::getId() const{
    return id;
}

std::string Suspect::getName() const{
    return name;
}

std::string Suspect::getOccupation() const{
    return occupation;
}

std::string Suspect::getInitialStatement() const{
    return initialStatement;
}

std::string Suspect::getSecret() const{
    return secret;
}

bool Suspect::isInterrogated() const{
    return interrogated;
}

void Suspect::interrogate(){
    interrogated = true;
    std::cout << "Initial statement of suspect" << getName() << ": " << getInitialStatement(); 
}