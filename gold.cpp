#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    const int baseGold = 1000;
    int minionGold = 0;
    std::cin >> minionGold;
    int total = minionGold + baseGold;

    cout << setprecision(2) << fixed;
    cout << "Total Gold : "<<total << endl;
    cout << "Average Gold : "<<total/2.0 <<endl;

    if (total >= 4000)
        cout << "Item Purchase Available"<<endl;
    else
        cout << "More Gold Needed" << endl;
    // TODO: Calculate totalGold and averageGold, then print the final status based on totalGold >= 4000.
    return 0;
}
