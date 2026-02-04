#include <iostream>
using namespace std;

class BoardMarker {
private:
    string company;
    string color;
    bool refillable;
    bool inkEmpty;

public:
    void setCompany(string c) { 
        company = c; }
    void setColor(string c) { 
        color = c; }
    void setRefillable(bool r) { 
        refillable = r; }
    void setInkStatus(bool status) { 
        inkEmpty = status; }

    string getCompany() { 
        return company; }
    string getColor() { 
        return color; }
    bool isRefillable() { 
        return refillable; }
    bool isInkEmpty() { 
        return inkEmpty; }

    
    void write() {
        if (inkEmpty)
            cout << "Cannot write. Ink is empty.\n";
        else
            cout << "Writing with the marker...\n";
    }

    void refill() {
        if (refillable) {
            inkEmpty = false;
            cout << "Marker refilled successfully.\n";
        } else {
            cout << "This marker cannot be refilled.\n";
        }
    }
};

int main() {
    BoardMarker m1, m2, m3;

    m1.setCompany("Dollar");
    m1.setColor("Black");
    m1.setRefillable(true);
    m1.setInkStatus(true);

    m2.setCompany("Piano");
    m2.setColor("Blue");
    m2.setRefillable(false);
    m2.setInkStatus(false);

    m3.setCompany("Local");
    m3.setColor("Red");
    m3.setRefillable(true);
    m3.setInkStatus(true);

    m1.write();
    m1.refill();
    m1.write();

    m2.write();
    m2.refill();

    m3.write();
    m3.refill();

    return 0;
}
