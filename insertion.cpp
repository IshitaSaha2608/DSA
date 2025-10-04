#include<iostream>
using namespace std;

void display(int a[],int n)
{
    for(int i =0; i<n; i++)
    {
        cout<<a[i]<<"\t";
    }
    cout<<endl;
}

void insertion(int a[],int n)
{
    for(int i=0; i<n;i++)
    {
        int temp = a[i];
        int j= i-1;
        while(j>=0 and a[j]>temp)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=temp;
    }
    display(a,n);
}

int main()
{
    int arr[]={90,60,30,80,20};
    display(arr,5);
    insertion(arr,5);
}