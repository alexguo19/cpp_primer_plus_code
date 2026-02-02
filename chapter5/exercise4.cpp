#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double daphne_rate = 0.10;   // 10 % simple
    const double cleo_rate   = 0.05;   // 5 % compound
    double daphne = 100.0;             // original principal
    double cleo   = 100.0;             // original principal
    int years = 0;
    while (cleo <= daphne) {
        ++years;
        // Daphne: simple interest on the original $100
        daphne += 100.0 * daphne_rate;   // $10 every year
        // Cleo: compound interest on current balance
        cleo *= (1.0 + cleo_rate);
    }
    cout << fixed << setprecision(2);
    cout << "After " << years << " years:\n";
    cout << "Daphne’s investment: $" << daphne << '\n';
    cout << "Cleo’s investment:   $" << cleo   << '\n';
    return 0;
}
