#include <iostream>
#include <iomanip> // สำหรับใช้ setw(), setprecision()

using namespace std;

int main() {
    double prevBalance, interestRate, annualPayment;
    
    cout << "Enter initial loan: ";
    cin >> prevBalance;
    cout << "Enter interest rate per year (%): ";
    cin >> interestRate;
    cout << "Enter amount you can pay per year: ";
    cin >> annualPayment;

    
    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    int year = 1;
    double interest, total, payment, newBalance;

    cout << fixed << setprecision(2);

    while (prevBalance > 0.005) {
        interest = prevBalance * (interestRate / 100.0);
        total = prevBalance + interest;
        
        if (total < annualPayment) {
            payment = total;
        } else {
            payment = annualPayment;
        }

        newBalance = total - payment;

        cout << setw(13) << left << year;
        cout << setw(13) << left << prevBalance;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << total;
        cout << setw(13) << left << payment;
        cout << setw(13) << left << newBalance;
        cout << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}
