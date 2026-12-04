#include <iostream>
using namespace std;

class ElectricalAppliance
{
public:
    string brand;
    int wattage;
    ElectricalAppliance(string brand, int wattage) : brand(brand), wattage(wattage) {}
    void showAppliance()
    {
        cout << brand << ":" << wattage << endl;
    }
};

class Microwave : public virtual ElectricalAppliance
{
public:
    int mwpower;
    Microwave(string brand, int wattage) : ElectricalAppliance(brand, wattage) {}
    void reheat(int mwpower)
    {
        showAppliance();
        cout << "Food reheating at " << mwpower << "% microwave power\n";
    }
};

class Convection : public virtual ElectricalAppliance
{
public:
    int temp;
    Convection(string brand, int wattage) : ElectricalAppliance(brand, wattage) {}
    void bake(int temp)
    {
        showAppliance();
        cout << "Baking started at " << temp << " deg Celcius\n";
    }
};

class ComboOven : public Microwave, public Convection
{
public:
    ComboOven(string brand, int wattage) : ElectricalAppliance(brand, wattage),
                                           Microwave(brand, wattage),
                                           Convection(brand, wattage) {}
    void comboCook()
    {
        cout << brand << ":" << wattage << endl;
        cout << "Combo Cook Mode ON" << endl;
    }
};

int main()
{
    Microwave mw("Bajaj", 2500);
    mw.reheat(75);
    Convection cv("IFB", 2500);
    cv.bake(250);
    ComboOven co("LG", 2000);
    co.comboCook();
}