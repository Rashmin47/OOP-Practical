#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    cout << left << setw(5) << "S.No"
         << setw(15) << "City"
         << setw(15) << "District"
         << setw(15) << "Province"
         << right << setw(10) << "Population" << endl;

    cout << left << setw(5) << "1"
         << setw(15) << "KATHMANDU"
         << setw(15) << "Kathmandu"
         << setw(15) << "Bagmati"
         << right << setw(10) << "500000" << endl;

    cout << left << setw(5) << "2"
         << setw(15) << "Pokhara"
         << setw(15) << "Kaski"
         << setw(15) << "Gandaki"
         << right << setw(10) << "50000" << endl;

    cout << left << setw(5) << "3"
         << setw(15) << "Butwal"
         << setw(15) << "Rupendehi"
         << setw(15) << "Lumbini"
         << right << setw(10) << "100000" << endl;

    cout << left << setw(5) << "4"
         << setw(15) << "Dharan"
         << setw(15) << "Sunsari"
         << setw(15) << "Prov 1"
         << right << setw(10) << "80000" << endl;

    cout << "\nLab No.: 1\nName: [Your Name]\nRoll No./Section: [Your Roll/Section]";
    return 0;
}
