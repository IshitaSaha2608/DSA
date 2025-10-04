#include<iostream>
using namespace std;

void display(int a[],int n)
{
    for(int i =0; i<n; i++)
        cout<<a[i]<<"\t";
    cout<<endl;
}

void selectionsort(int a[],int n)
{
    for(int i = 0; i<n-1; i++)
    {
        int min = i;
        for(int j = i+1; j<n; j++)
        {
            if(a[min]>a[j])
                min = j;
        }
        if(i != min)
            swap(a[i],a[min]);
        cout<<"Pass "<<i+1<<" :";
        display(a,n);
    }
}

int main()
{
    int arr[10];
    int size;
    cout<<"Enter the array size :: ";
    cin>>size;
    cout<<"Enter the array elements :: "<<endl;
    for(int i=0;i<size;i++)
        cin>>arr[i];
    display(arr,size);
    selectionsort(arr,size);
    return 0;
}