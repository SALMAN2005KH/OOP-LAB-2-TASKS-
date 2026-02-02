#include <iostream>
using namespace std;

class BoardMarker 
{
    private :
    string companyName;
    string color;
    bool refillable;
    bool inkStatus;

    public : 

    void setter() {
        cout << "Enter Company Name : ";
        cin >> companyName ;
        cout << "Enter Color : ";
        cin >> color ;
        cout << "Enter 0 for Marker Refilling and 1 for already filled with ink : ";
        cin >> refillable ;
        cout << "Enter 1 for ink is filled  and 0 for ink is empty : ";
        cin >> inkStatus ;
    }

    string getCompanyName () {
        return companyName;
    }
    string getColor () {
        return color;
    }
    bool getRefill() {
        return refillable;
    }
    bool getInkStatus() {
        return refillable;
    }
void write() {
    if (inkStatus == 0) {
        cout << "Writing is not possible b/c ink is empty." << endl;
        inkStatus = false;
    }
    else {
        cout << "You are allowed to write." << endl;
         inkStatus = true;
    }
}
void refil() {
    if (refillable == 0) {
        cout << "Marker cannot be refilled.Refilling the Marker ..." << endl;
        inkStatus = false;
    }
    else {
        inkStatus = true;
        cout << "Marker is refilled." << endl;
    }
}

};


int main ()
{
    BoardMarker m1, m2, m3;

    cout << "___MARKER 1 DETAILS___" << endl;
    m1.setter();
    m1.getCompanyName();
    m1.getColor();
    m1.getRefill();
    m1.getInkStatus();
    m1.write();
    m1.refil();

    cout << "___MARKER 2 DETAILS___" << endl;
    m2.setter();
    m2.getCompanyName();
    m2.getColor();
    m2.getRefill();
    m2.getInkStatus();
    m2.write();
    m2.refil();

    cout << "___MARKER 3 DETAILS___" << endl;
    m3.setter();
    m3.getCompanyName();
    m3.getColor();
    m3.getRefill();
    m3.getInkStatus();
    m3.write();
    m3.refil();
    return 0;
}