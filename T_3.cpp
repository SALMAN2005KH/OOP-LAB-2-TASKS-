#include <iostream>
using namespace std;

class WaterBottle 
{
    private :
    string companyName;
    string color;
    double waterCapacity_litres;
    int waterCapacity_ml;

    public :
    void setter() {
        cout << "Enter Company Name : ";
        cin >> companyName;
        cout << "Enter the Color : ";
        cin >> color;
        cout << "Enter water capacity in litres : ";
        cin >> waterCapacity_litres;
        cout << "Enter water capacity in milli-litres : ";
        cin >> waterCapacity_ml;
    }
    string getCompany() {
        return companyName;
    }

    string getColor() {
        return color;
    }

    double getLiters() {
        return waterCapacity_litres;
    }

    int getMilliliters() {
        return waterCapacity_ml;
    }

     int drank_ml;
     double drank_l;

    void drankWater () {
       cout << "Enter how much water a person has drank ?" << endl;
       cout << "Water in Milli-Liters : ";
       cin >> drank_ml;
    }

    double updateWaterCapacity() 
    {
        if (drank_ml >= waterCapacity_ml ) {
            cout << "Not enough water. Setting water to 0." << endl;
            waterCapacity_litres = 0;
            waterCapacity_ml = 0;
        }  else {
            waterCapacity_ml -= drank_ml;
            waterCapacity_litres = waterCapacity_ml/1000.0;
            cout << "Water updated successfully." << endl;
        }  
    }

    void displayInfo() {
        cout << "COMPANY NAME : " << companyName << endl;
        cout << "COLOR : " << color << endl;
        cout << "WATER CAPACITY IN MILLI-LITERS : " << waterCapacity_ml << endl;
        cout << "WATER CAPACITY IN LITERS : " << waterCapacity_litres << endl;
    }
};

int main () {

    WaterBottle WB;
    WB.setter();
    WB.getCompany();
    WB.getColor();
    WB.getLiters();
    WB.getMilliliters();
    WB.drankWater ();
    WB.updateWaterCapacity();
    WB.displayInfo();
return 0;
}