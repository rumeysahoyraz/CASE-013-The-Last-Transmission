#ifndef SUSPECT_H
#define SUSPECT_H

#include <iostream>
#include <string>

class Suspect{

private:
    std::string id;
    std::string name;
    std::string occupation;
    std::string initialStatement; //ilk ifadesi
    std::string secret;
    bool interrogated;

public:
    Suspect(const std::string&, const std::string&, const std::string&,const std::string&, const std::string&, bool);

    std::string getId() const;
    std::string getName() const;
    std::string getOccupation() const;
    std::string getInitialStatement()const;
    std::string getSecret() const;
    bool isInterrogated() const;

    void interrogate();
};

#endif