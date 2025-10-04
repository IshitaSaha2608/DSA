#include<iostream>
using namespace std;
#define MAX 5

class Cirqueue
{
    private:
        int arr[MAX];
        int front = -1;
        int rear = -1;
    public:
        bool isfull()
        {
            if((rear+1)%MAX == front)
                return true;
            else
                return false;
        }

        bool isempty()
        {
            if(rear==-1 and front == -1)
                return true;
            else
                return false;
        }

        void enqueue()
        {
            int data;
            cout<<"Enter the data to insert :: ";
            cin>>data;
            if(isfull())
                cout<<"OVERFLOW"<<endl;
            else if(isempty())
            {
                front = 0;
                rear = 0;
                arr[rear] = data;
            }
            else
            {
                rear = (rear+1)%MAX;
                arr[rear] = data;
            }
        }
        void dequeue()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else if(front == rear)
            {
                cout<<arr[front]<<endl;
                front= -1;
                rear = -1;
            }
            else
            {   
                 cout<<arr[front]<<endl;
                 front = (front+1)%MAX;
            }

        }

        void peek()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
                cout<<arr[front]<<endl;
        }

        void display()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
            {
                int i = front;
                while(i!=rear)
               {
                    cout<<arr[i]<<"\t";
                    i = (i+1)%MAX;
               } 
               cout<<arr[rear]<<endl;
                
            }
            cout<<endl;
        }
};

int main()
{
    Cirqueue s;
    int ch;
    cout<<"~MENU~"<<endl<<"1.ENQUEUE"<<endl<<"2.DEQUEUE"<<endl<<"3.PEEK"<<endl<<"4.DISPLAY"<<endl;
    while(1)
    {
        cout<<"Enter your choice(to exit press 0) :: ";
        cin>>ch;
        switch(ch)
        {
            case 0 : cout<<"Exit from the loop"<<endl;
                     return 0;
            case 1 : s.enqueue();
                     break;
            case 2 : s.dequeue();
                     break;
            case 3 : s.peek();
                     break;
            case 4 : s.display();
                     break;
            default : cout<<"Invalid Choice (-_-)"<<endl;
        }
    }

    return 0;
}