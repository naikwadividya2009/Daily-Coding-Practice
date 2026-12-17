#include <iostream>
using namespace std;

int main() 
{
    int arr[7] = {2, 4, 3, 2, 8, 3, 1};
    int size = 7; // Number of elements in the array

    cout << "Duplicate elements in the array: ";

    // Loop through each element
    for (int i = 0; i < size; i++) 
	{
        // Compare with every element coming after it
        for (int j = i + 1; j < size; j++) 
		{
            if (arr[i] == arr[j]) 
			{
                cout << arr[i] << " ";
            }
        }
    }

    cout << endl;
    return 0;
}