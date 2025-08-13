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

void insertionSort(int arr[],int size)
{
    int temp,j;

    for(int i=1;i<size;i++)
    {
        temp=arr[i];
        j=i-1;
        while(j>=0)
        {
            if(temp<arr[j])
            {
                arr[j+1]=arr[j];
            }
            else
            {
                break;
            }
            j--;
        }
        arr[j+1]=temp;
    }
}

int main()
{
    int arr[7]={65,5,7,9,43,56,2};
    cout<<"Unsorted Array:- ";
    display(arr,7);

    cout<<"Sorted Array:- ";
    insertionSort(arr,7);
    display(arr,7);
}