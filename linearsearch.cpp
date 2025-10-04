#include<iostream>
using namespace std;

void linearsearch(int a[], int n, int item)
{
    int i, flag =0;
    for (i=0; i<n; i++)
    {
        if(a[i]== item)
        {
            flag = 1;
            break;
        }
    }
    if(flag == 1)
        cout<<"Item found at "<<i+1<<"th position"<<endl;
    else
        cout<<"Item is not found"<<endl;
}

int main()
{
    int data,i,size;
    int arr[10];
    cout<<"Enter the size of the array:: ";
    cin>>size;
    cout<<"Enter the array elements :: "<<endl;
    for(i=0; i<size; i++)
        cin>>arr[i];
    cout<<"The entered array elements :: "<<endl;
    for(i=0; i<size; i++)
        cout<<arr[i]<<"\t";
    cout<<endl;
    cout<<"Entered the data to find :: ";
    cin>>data;
    linearsearch(arr,size,data);
    return 0;
}