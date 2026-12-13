
#ifndef AFFECTEDAREA_H
#define AFFECTEDAREA_H

#include <iostream>
#include <string>
using namespace std;
class AffectedArea
{
private:
    int areaId;
    string areaName;
    string location;
    string needLevel;
    int numberOfFamilies;

public:
    AffectedArea();
    AffectedArea(int id,string name, string loc, string level, int families);
    void setAreaName(string name);
    void setLocation(string loc);
    void setNeedLevel(string level);
    void setNumberOfFamilies(int families);
    void set_areaId(int id);
    string getAreaName() const;
    string getLocation() const;
    string getNeedLevel() const;
    int getNumberOfFamilies() const;
    int get_areaId()const;
    void display() const;
};
#endif