/******************************************************************************
Write a program for a parcel pickup locker system. Read N parcels and storage days for each. First 2 days are free; from day 3 onwards charge 40 per day. If total charge for a parcel exceeds 300 print “Long Storage”. Print charge per parcel and total charges. Use variables, loops, IO and if/else conditions. Push your program to GitHub and paste the repository URL as your answer in Moodle.

*******************************************************************************/
#include <iostream>
using namespace std;
int main() {
    
    int n, days, charge;
    int totalCharges = 0;

    cout << "How many parcels do you have? ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Parcel " << i << " - Enter storage days: ";
        cin >> days;
        
        if (days <= 2) {
            charge = 0;
        }
        else {
            charge = (days - 2) * 40;
        }

        cout << "Charge for Parcel " << i << ": " << charge;

        if (charge > 300) {
            cout << "Long Storage";
        }
        
        cout << endl;
        
        totalCharges = totalCharges + charge;
    }

    cout << "Total Charges for all parcels: " << totalCharges << endl;
    return 0;
}