#include <iostream>
using namespace std;

class WaterBottle {
private:
    string company;
    string color;
    double liters;
    int milliliters;

public:
    void setCompany(string c) { company = c; }
    void setColor(string c) { color = c; }
    void setCapacity(double l, int ml) {
        liters = l;
        milliliters = ml;
    }

    double getLiters() { return liters; }
    int getMilliliters() { return milliliters; }

    void drinkWater(int ml) {
        milliliters -= ml;
        liters = milliliters / 1000.0;
    }
};

int main() {
    WaterBottle bottle;
    bottle.setCompany("Nestle");
    bottle.setColor("Blue");
    bottle.setCapacity(1.5, 1500);

    int drank;
    cout << "Enter water drank (ml): ";
    cin >> drank;

    bottle.drinkWater(drank);

    cout << "Remaining water: " 
         << bottle.getLiters() << " L (" 
         << bottle.getMilliliters() << " ml)\n";

    return 0;
}
