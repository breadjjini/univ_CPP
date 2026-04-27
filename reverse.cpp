#include <iostream>
using namespace std;
int main() {
    int rows, cols, sum = 0;
    std::cin >> rows >> cols;

    int arr[rows][cols];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> arr[i][j];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            sum += arr[i][j];
        cout << sum << " ";
        sum = 0;
    }
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++)
            sum += arr[j][i];
        cout << sum << " ";
        sum = 0;
    }
    return 0;
}
