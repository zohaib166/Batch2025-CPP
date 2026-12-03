#include <iostream>
using namespace std;

class ElectricalAppliance {
public:
    string brand;
    int wattage;
    ElectricalAppliance(string brand, int wattage):brand(brand), wattage(wattage) {}
    void showAppliance() {
        cout << brand << ":" << wattage << endl;
    }
};

class Microwave: public ElectricalAppliance {
public:
    int mwpower;
    Microwave(string brand, int wattage): ElectricalAppliance(brand, wattage) {}
    void reheat(int mwpower) {
        showAppliance();
        cout << "Food reheating at " << mwpower << "% microwave power\n";
    }
};

class Convection: public ElectricalAppliance {
public:
    int temp;
    Convection(string brand, int wattage): ElectricalAppliance(brand, wattage) {}
    void bake(int temp) {
        showAppliance();
        cout << "Baking started at " << temp << " deg Celcius\n";
    }
};

int main()
{
    Microwave mw("Bajaj", 2500);
    mw.reheat(75);
    Convection cv("IFB", 2500);
    cv.bake(250);
}