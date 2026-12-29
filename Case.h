#ifndef CASE_H
#define CASE_H

#include <iostream>
#include <string>
#include <vector>
#include "Suspect.h"
#include "Evidence.h"
#include "Location.h"

class Case{

private:
    int caseId;
    std::string caseName;
    std::vector<Suspect> suspects;
    std::vector<Evidence> evidence;
    std::vector<Location> locations;
    
public:
    Case(int, const std::string&);

    void addSuspect(const Suspect&);
    void addEvidence(const Evidence&);
    void addLocation(const Location&);

    void displaySuspects() const;
    void displayEvidence() const;
    void displayLocations() const;

    Suspect* findSuspectById(std::string);
    Evidence* findEvidenceById(std::string);
    Location* findLocationById(int);
};

#endif