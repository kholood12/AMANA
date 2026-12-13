
#include "AffectedArea.h"

AffectedArea::AffectedArea()
{
    areaId=0;
    areaName = "";
    location = "";
    needLevel = "";
    numberOfFamilies = 0;
}
AffectedArea::AffectedArea(int id,string name, string loc, string level, int families)
{
    areaId=(id>0)?id:0;
    areaName = name;
    location = loc;
    needLevel = level;
    numberOfFamilies = (families>=0)?families:0;
}
void AffectedArea::setAreaName(string name)
{
    areaName = name;
}
void AffectedArea::setLocation(string loc)
{
    location = loc;
}
void AffectedArea::setNeedLevel(string level)
{
    needLevel = level;
}
void AffectedArea::setNumberOfFamilies(int families)
{
    if (families >= 0)
    {
        numberOfFamilies = families;
    }
}
void AffectedArea::set_areaId(int id)
{
    if(id>0)
    areaId=id;
}
string AffectedArea::getAreaName() const
{
    return areaName;
}
string AffectedArea::getLocation() const
{
    return location;
}
string AffectedArea::getNeedLevel() const
{
    return needLevel;
}
int AffectedArea::getNumberOfFamilies() const
{
    return numberOfFamilies;
}
int AffectedArea::get_areaId() const
{
    return areaId;
}
void AffectedArea::display() const
{
    cout<<endl;
    cout<<"֍֍֍֍֍~Affected Area~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout << "Area Name : " << getAreaName() << endl;
    cout<<"Area ID : "<<get_areaId()<<endl;
    cout << "Location : " << getLocation() << endl;
    cout << "Need Level : " << getNeedLevel() << endl;
    cout << "Number of Families : " << getNumberOfFamilies() << endl;
}