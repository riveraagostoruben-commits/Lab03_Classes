// P62a.cpp - This program is a driver written to demonstrate how the set function works.
#include<iostream>
#include<cmath>
using namespace std;

class Loan // Loan is called structure tag
{
    public:
    void set();
    void payment();
    void display();

    private:
    int ID; // assume an unique integer between 1111-9999
    float amount; // $ amount of the loan
    float rate; // annual interest rate
    int term; // number of months, length of the loan
    float monthly_payment;
    };

int main()
{
     Loan loan1;

    loan1.set();
    loan1.payment();
    loan1.display();

    return 0;
     }

 void Loan::set()
{
    // Initialize the loan1 object
    cout << "Enter the ID of this loan \n";
    cin >> ID;

    cout << "Enter the amount of this loan \n";
    cin >> amount;

    cout << "Enter the annual interest rate of this loan (in %) \n";
    cin >> rate;

    cout << "Enter the term (number of months, length of the loan) \n";
    cin >> term;
    }
void Loan::display() {
    cout << "Loan ID = " << ID << endl;
    cout << "Loan amount = " << amount << endl;
    cout << "Loan rate = " << rate << endl;
    cout << "Loan term = " << term << endl;
    cout << "Loan Montly Payment = " << monthly_payment << endl;
}
void Loan::payment() {
    float monthly_rate = rate/1200;
    monthly_payment = monthly_rate * amount* ( pow( (monthly_rate+1), term)/ (pow( (monthly_rate+1), term) - 1));

}
