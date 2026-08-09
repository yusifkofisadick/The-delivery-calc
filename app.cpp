#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main(){
    string fullname;
    string location;
    string contact_number;
    double distance,fee;
    string delivery_type;


    cout<<"Enter your full name: ";
    getline(cin, fullname);  


    cout<<"Enter your location: ";
    getline(cin, location);  


    cout<<"Enter your contact number: ";
    getline(cin, contact_number);  



    cout<<"Enter the distance: ";
    cin>>distance;
    cin.ignore();




    cout<<"Enter the delivery type(express/normal): ";
    getline(cin, delivery_type);  

    fee = (distance/ 100.00)*3.00;


    cout<<"================================"<<endl;
    cout<<"       Delivery Details"<<endl;
    cout<<"================================"<<endl;
    cout<<"Full Name: "<<fullname<<endl;
    cout<<"Location: "<<location<<endl;
    cout<<"Contact Number: "<<contact_number<<endl;
    cout<< fixed << setprecision(2);
    cout<<"Delivery fee: "<<fee<<endl;
    cout<<"Delivery Type: "<<delivery_type<<endl;

}