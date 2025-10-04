#include<iostream>
using namespace std;

void display(int a[],int n)
{
    for(int i=0; i<n;i++)
    {
        cout<<a[i]<<"\t";
    }
    cout<<endl;
}
void bubblesort(int a[], int n)
{
    for(int i =0; i<n-1; i++)
    {
        int flag = 0;
        for(int j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                swap(a[j],a[j+1]);
                flag = 1;
            }
        }
        cout<<"Pass "<<i+1<<" : ";
        display(a,n);
        if(flag == 0)
            break;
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
    bubblesort(arr,size);
    return 0;
}