#include<iostream>
using namespace std;

void bsearch(int a[], int low, int high, int item)
{
    int mid;
    while(low<high)
    {
        mid = (low+high)/2;
        if(mid == item)
        {
            cout<<"Item found at "<<mid<<"th location"<<endl;
            break;
        }
        else if(a[mid]>item)
            high = mid-1;
        else    
            low = mid+1;
    }

    if(low>=high)
        cout<<"Item not found"<<endl;

}

int main()
{
    int data,n,i;
    int arr[10];
    cout<<"Enter the array size :: ";
    cin>>n;
    cout<<"Enter the array elements in sorted order :: "<<endl;
    for(i=0; i<n; i++)
        cin>>arr[i];
    cout<<"The entered array is :: "<<endl;
    for(i=0; i<n; i++)
        cout<<arr[i]<<"\t";
    cout<<"Enter the element to find :: ";
    cin>>data;
    bsearch(arr,0,n-1,data);
}