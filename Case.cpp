#include "Case.h"

Case::Case(int caseId, const std::string& caseName) : caseId(caseId), caseName(caseName){

}

void Case::addSuspect(const Suspect& s){
    suspects.push_back(s);
}

void Case::addEvidence(const Evidence& e){
    evidence.push_back(e);
}

void Case::addLocation(const Location& l){
    locations.push_back(l);
}

void Case::displaySuspects() const{
    for(auto i : suspects){
        std::cout << i.getId() << " " << i.getName() << " " << i.getOccupation() << std::endl;
    }
}

void Case::displayEvidence() const{
    for(const auto& i : evidence){
        i.displayEvidence();
    }
}

void Case::displayLocations() const{
    for(const auto& i : locations){
        std::cout << i.getId() << " " << i.getName() << " " << i.getDescription() << std::endl;
    }
}

Suspect* Case::findSuspectById(std::string id){
    for(auto& i : suspects){
        if(i.getId() == id){
            return &i;
        }
    }

    return nullptr;
}

Evidence* Case::findEvidenceById(std::string id){
    for(auto& i : evidence){
        if(i.getId() == id){
            return &i;
        }
    }

    return nullptr;
}

Location* Case::findLocationById(int id){
    for(auto& i : locations){
        if(i.getId() == id){
            return &i;
        }
    }

    return nullptr;
}
