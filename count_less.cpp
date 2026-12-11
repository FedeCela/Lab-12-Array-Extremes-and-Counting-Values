
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    const int SIZE = 10;
    int values[SIZE];

    // Populate the array with random numbers
    for (int i = 0; i < SIZE; i++)
    {
        values[i] = rand() % 100 + 1;
    }

    int target;

    // Ask the user for a target number
    cout << "Enter a target number: ";
    cin >> target;

    // Count values below the target
    int count = 0;

    for (int i = 0; i < SIZE; i++)
    {
        if (values[i] < target)
        {
            count++;
        }
    }

    // Display the array
    cout << "Array values: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i] << " ";
    }

    cout << endl;

    // Display the results
    cout << "Target: " << target << endl;
    cout << "Number of values below target: " << count << endl;

    return 0;
}

