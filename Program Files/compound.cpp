#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double principal, rate, time, amount, compoundInterest;

  // Get user input for principal, rate, and time
  cout << "Enter the principal amount (in dollars): ";
  cin >> principal;

  cout << "Enter the annual interest rate (in percentage): ";
  cin >> rate;

  // Convert rate from percentage to decimal
  rate /= 100;

  cout << "Enter the investment period (in years): ";
  cin >> time;

  // Calculate amount using compound interest formula
  amount = principal * pow(1 + rate, time);

  // Calculate compound interest
  compoundInterest = amount - principal;

  // Display results
  cout << "Total amount after " << time << " years: $" << amount << endl;
  cout << "Compound interest earned: $" << compoundInterest << endl;

  return 0;
}
