#ifndef LOCATION_H
#define LOCATION_H

#include <string>

class Location{

private:
    int id; //locasyon numarası
    std::string name;
    std::string description;
    bool inspected; //oyuncu burayı inceledi mi

public:
    Location(int, const std::string&, const std::string&, bool);

    int getId() const;
    std::string getName() const;
    std::string getDescription() const;
    bool isInspected() const;

    void inspect();
};

#endif