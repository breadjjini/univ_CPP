
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    float a = 0.0f;
    float b = 0.0f;

    std::cin >> a >> b;
    std::cout << std::fixed << std::setprecision(2);

    // TODO: print the results of +, -, *, / in this order.
    std::cout << a << " + " << b << " = " << a + b << endl;
    std::cout << a << " - " << b << " = " << a - b << endl;
    std::cout << a << " * " << b << " = " << a * b << endl;
    std::cout << a << " / " << b << " = " << a / b << endl;
    
    return 0;
}
