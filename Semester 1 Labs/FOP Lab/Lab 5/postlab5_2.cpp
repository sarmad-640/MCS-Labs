#include <iostream>
using namespace std;

int main()
{
    float price, downPayment, months;
    float payable, newPayable, installment;
    float rate;

    cout << "Enter the Vehicle Price in rupees: ";
    cin >> price;
    cout << "Enter the Down Payment in rupees: ";
    cin >> downPayment;
    cout << "For how many months, do you want to lease the car: ";
    cin >> months;

    if (months <= 0 || months > 60)
    {
        cout << "Loan is available for 1 to 60 months only." << endl;
        return 0;
    }

    if (months <= 12)
    {
        rate = 0.10;
    }
    else if (months <= 24)
    {
        rate = 0.15;
    }
    else if (months <= 36)
    {
        rate = 0.20;
    }
    else if (months <= 48)
    {
        rate = 0.25;
    }
    else
    {
        rate = 0.30;
    }

    payable = price - downPayment;
    newPayable = payable + payable * rate;
    installment = newPayable / months;

    cout << "Your Monthly Installment is: Rs." << installment << endl;

    return 0;
}
