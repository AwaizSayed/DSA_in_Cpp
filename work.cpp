#include <iostream>
using namespace std;

void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ',';
    }
    cout << "Over" << endl;
}

void swap(int arr[], int firstNumber, int secondNumber, int size)
{
    int temp = arr[firstNumber];
    arr[firstNumber] = arr[secondNumber];
    arr[secondNumber] = temp;

    display(arr, size);
}

void selectionSort(int arr[], int size)
{
    int minIndex = 0;
    for (int i = 0; i < (size - 1); i++)
    {
        minIndex = i;
        for (int j = (i + 1); j < size; j++)
        {
            if (arr[minIndex] > arr[j])
            {
                minIndex = j;
            }
        }
        cout << endl
             << i << ' ' << minIndex << endl;
        cout << arr[minIndex] << ' ' << arr[i] << endl;
        swap(arr, minIndex, i, size);
    }
}

int binarySearch(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid = start + ((end - start) / 2);
    while (start <= end)
    {
        if (arr[mid] == key)
        {
            return (mid);
        }

        if (arr[mid] > key)
        {
            end = mid - 1;
            mid = start + ((end - start) / 2);
        }

        if (arr[mid] < key)
        {
            start = mid + 1;
            mid = start + ((end - start) / 2);
        }
    };
    return -1;
}

int main()
{
    int arr[15] = {2, 5, 7, 9, 12, 15, 18, 21, 25, 29, 33, 38, 44, 51, 59};
    cout << (binarySearch(arr, 15, 3)) << endl
         << endl;

    int selectionArr[7] = {9, 54, 5, 3, 5, 73, 2};
    display(selectionArr, 7);
    selectionSort(selectionArr, 7);
}
