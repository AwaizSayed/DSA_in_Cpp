#include <iostream>
using namespace std;

void insertionSort(int arr[], int size)
{
    for (int i = 1; i < size; i++)
    {
        int temp = arr[i];
        int j = i - 1;
        for (; j >= 0; j--)
        {
            if (arr[j] > temp)
            {
                arr[j + 1] = arr[j];
            }
            else
            {
                break;
            }
            cout << "hi" << endl;
        }
        cout << temp << " hello " << arr[i] << endl;
        arr[j+1] = temp;
    }
}

void display(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << endl;
}

int main()
{
    int arr[7] = {83, 5, 7, 4, 2, 56, 47};

    display(arr, 7);
    insertionSort(arr, 7);
    display(arr, 7);
}