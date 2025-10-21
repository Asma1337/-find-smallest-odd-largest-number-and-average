#include <iostream>
using namespace std;

int main()
 {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++)
     {
        cin >> arr[i];
    }

    int max = arr[0];
    int min = arr[0];
    int sum = 0;

    for (int i = 0; i < n; i++)
 {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
        sum += arr[i];
    }

    cout << "\nMaximum number: " << max;
    cout << "\nMinimum number: " << min;
    cout << "\nAverage: " << (float)sum / n << endl;

    return 0;
}
