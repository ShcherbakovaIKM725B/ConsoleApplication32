using namespace std;
#include <iostream>

int FindMaxElement(int array[], int size)
{
    int maxElement = array[0];
    for (int i = 0; i < size; i++)
    {
        if (array[i] > maxElement)
        {
            maxElement = array[i];
        }
    }
    return maxElement;
}

int main()
{
    int number;
    cout << "Enter number: ";
    cin >> number;
    if (0 >= number)
    {
        cout << 1;
    }
    int size = 0;
    int element = 1;
    for (element = 1; element < number; element++)
    {
        if (number % element == 0)
        {
            size++;
        }
    }
    int* array = new int[size];
    int i = 0;
    for (element = 1; element <number; element++)
    {
        if (number % element == 0)
        {
            array[i] = element;
            cout << array[i] << " ";
            i++;
        }
    }
    int MaxElement = FindMaxElement(array, size);
    cout << endl;
    cout << "Max element is " << MaxElement;
    delete[] array;
}
