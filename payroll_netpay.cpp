#include <iostream>
#include <string>

using namespace std;
int main(){
    // Declare your variables here:
    string name;
    int numberofchildren = 0 ;
    int extrachildren = 0 ;
    double hoursworked = 0 ;
    double regularhours = 0;
    double overtimehours = 0;
    double grosspay =0;
    double Regularpay = 0;
    double overtimepay = 0;
    double incometax = 0;
    double nhcl = 0;
    double districttax = 0;
    double educationfund = 0;
    double netpay = 0;
     char gender;

     cout << "Enter your name:  " << endl;
     cin >> name;

     cout << "Enter the number of children you have:  " << endl;
     cin>>numberofchildren;

    cout << "Enter the number of hours you have worked : " << endl;
    cin>>hoursworked;

    cout << "Enter your gender (M/F):  " << endl;
    cin >> gender;

    if(hoursworked <= 40){
        regularhours = hoursworked;
        cout << "Regular hours =  "<< hoursworked <<endl;
        overtimehours = 0;
}
    else {
        regularhours = 40;
        overtimehours = hoursworked - 40;
    cout << "Regular hours =  " << regularhours << endl;
cout << "Overtime hours =  " << hoursworked - 40 << endl;
    }

   if (gender == 'M') {
    Regularpay = regularhours * 500;
    overtimepay = overtimehours * (1.5 * 500);
}
else {
    Regularpay = regularhours * 550;
    overtimepay = overtimehours * (1.5 * 550);
}

cout << "Regular pay =  " << Regularpay << endl;
cout << "Overtime pay =  " << overtimepay << endl;

grosspay = Regularpay + overtimepay;
cout << "Gross pay =  " << grosspay << endl;

incometax = 0.15 * grosspay;
nhcl = 0.025 * grosspay;
districttax = 0.01 * grosspay;

cout << "Income Tax =  " << incometax << endl;
cout << "NHCL =  " << nhcl << endl;
cout << "District Tax =  " << districttax << endl;

if (numberofchildren > 3) { {
    int extrachildren = numberofchildren - 3;
}
    if (gender == 'M') {
        educationfund = extrachildren * 10;
    }
    else {
        educationfund = extrachildren * 20;
    }
    cout << "Education Fund =  " << educationfund << endl;
}

netpay = grosspay - incometax - nhcl - districttax - educationfund  ;
cout << "Net Pay =  " << netpay << endl;

    return 0;
}
