#ifndef EVIDENCE_H
#define EVIDENCE_H

#include <iostream>
#include <string>

class Evidence{

private:
    std::string id; //E01, E02, E03
    std::string name;
    std::string description;
    int locationId;
    bool discovered; //oyuncu kanıtı buldu mu

public:
    Evidence(const std::string&, const std::string&, const std::string&, int, bool = false);

    std::string getId() const;
    std::string getName() const;
    std::string getDescription() const;
    int getLocationId() const;
    bool isDiscovered() const;

    void discover(); // kanıtı keşfedilmiş olarak işaretler
    void displayEvidence() const;
};

#endif