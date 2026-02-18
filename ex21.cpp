// P61a.cpp - This program creates uses a structure for loan, initialize it from the keyboard, then displays the struct

#include<iostream>
#include<cmath>
using namespace std;

struct Loan // Loan is called structure tag
{
    int ID; // assume an unique integer between 1111-9999
    float amount; // $ amount of the loan
    float rate; // annual interest rate
    int term; // number of months, length of the loan
    };
void payment(Loan l1, Loan l2);
void initialized_loan(Loan &l);
int main()
{
    Loan loan1, loan2;
    cout << "Loan 1" << endl;
    initialized_loan(loan1);
    cout << "Loan 2" << endl;
    initialized_loan(loan2);
    payment(loan1,loan2);

    return 0;
    }

void payment(Loan l1, Loan l2)
{
    float r1 = l1.rate/1200;
    float r2 = l2.rate/1200;
    float p1 = l1.amount * r1 * (pow((r1 +1), l1.term) / (pow((r1+1), l1.term) - 1));
    float p2 = l2.amount * r2 * (pow(r2 +1, l2.term) / (pow((r2+1), l2.term) - 1));

    cout <<"Monthly Payment loan 1 " << l1.ID << ": $" << p1 << endl;
    cout<< "Montly Payment loan 2 " << l2.ID << ": $" << p2 << endl;
    cout << "Total Monthly Payment:" <<" $" << p1 + p2 << endl;
    }
void initialized_loan(Loan &l) {
    cout << "Enter the ID of the loan2 \n";
    cin >> l.ID;

    cout << "Enter the amount of this loan \n";
    cin >> l.amount;

    cout << "Enter the annual interest rate of the loan (in %)\n";
    cin >> l.rate;

    cout << "Enter the term (number of months, length of the loan) \n";
    cin >> l.term;

}