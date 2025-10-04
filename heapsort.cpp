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

void heapify(int A[],int n , int i)
{
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    while (left < n && A[left]>A[largest])
    {
        largest=left;
    }
    while(right < n && A[right]>A[largest])
    {
        largest = right;
    }
    if(largest != i){
        swap(A[largest],A[i]);
        heapify(A,n,largest);}
}
void heapsort(int A[],int n)
{
    for (int i = (n/2-1); i>=0; i--)
    {
        heapify(A,n,i);
    }
    for(int i = n-1; i>=0; i--)
    {
        swap(A[0],A[i]);
        heapify(A,i,0);
    }
}

int main()
{
    int arr[] = {30,56,70,90,26,60};
    display(arr,6);
    heapsort(arr,6);
    display(arr,6);
    return 0;
}