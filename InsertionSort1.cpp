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

void insertionSort(int arr[], int size)
{
    int j, temp;;
    for(int i=1;i<size;i++)
    {
        temp = arr[i];
        j=i-1;
        while(j>=0)
        {
            cout<<endl<<j<<endl;
            if(temp<arr[j])
            {
                cout<<arr[j+1]<<' '<<arr[j]<<endl;
                arr[j+1]=arr[j];
                cout<<arr[j+1]<<' '<<arr[j]<<endl;
            }
            else
            {
                cout<<arr[j+1]<<' '<<arr[j]<<" Before break"<<endl;
                break;
            }
            j--;
            cout<<j<<endl;
        }
        arr[j+1]=temp;
        cout<<arr[j+1]<<' '<<arr[j]<<endl;

    }
}

int main()
{
    int arr[7]={6,4,24,7,2,3,5};
    cout<<"unsorted Array:- ";
    display(arr,7);

    cout<<"Sorted Array:- ";
    insertionSort(arr,7);
    display(arr,7);
}