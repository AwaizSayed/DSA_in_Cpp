#include<iostream>
using namespace std;

void display(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<' ';
    }
    cout<<endl;
}

void swap(int arr[],int firstNumber, int secondNumber)
{
    int temp=arr[firstNumber];
    arr[firstNumber]=arr[secondNumber];
    arr[secondNumber]=temp;
}

void bubbleSort(int arr[],int size)
{
    bool swapped=false;
    for(int i = 1;i<size;i++)
    {
        for(int j=0;j<size-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr,j,(j+1));
                swapped=true;
            }
        }
        if(swapped==false)
        {
            break;
        }
    }
}

int main()
{
    int arr[7]={65,5,7,9,43,56,2};
    cout<<"Unsorted Array:- ";
    display(arr,7);

    cout<<"Sorted Array:- ";
    bubbleSort(arr,7);
    display(arr,7);
}