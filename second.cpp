#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int input = 110;  // initializing input
    int i = 0;      // initializing while loop iterator
    int binary=0; // initializing binary of digit
    int bit;        // initialing bit storing variable

    while (input != 0)
    {
        bit = input & 1;
        binary = ((bit * pow(10, i)) + binary);
        input=input >> 1;
        i++;
        // cout<<binary;
    };

    cout << binary << endl;


    int num=0;
    int input1=1010;
    int iterator=0;
    int bit1=0;

    while(input1!=0)
    {
        bit=input1%10;

        if(bit==1)
        {
            num=pow(2,iterator)+num;
        }

        iterator++;
        input1=input1/10;
        cout<<input1<<' ';
    }
    cout<<endl<<num;
}
