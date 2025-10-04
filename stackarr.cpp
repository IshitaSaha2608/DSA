#include<iostream>
using namespace std;
#define MAX 5

class Stack
{
    private :
        int arr[MAX];
        int top = -1;
    public :
        bool isempty()
        {
            if(top == -1)
                return true;
            else
                return false;
        }
        bool isfull()
        {
            if(top == MAX-1)
                return true;
            else 
                return false;
        }
        void push()
        {
            int x;
            cout<<"Enter the data to insert :: ";
            cin>>x;
            if(isfull())
                cout<<"OVERFLOW"<<endl;
            else if (isempty())
            {
                top = 0;
                arr[top]= x;
            }
            else
            {
                top ++;
                arr[top] = x;
            }
        }
        void pop()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
                cout<<arr[top]<<endl;
                top --;
        }
        void peek()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
                cout<<arr[top]<<endl;
        }
        void display()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
            {
                for(int i = top ; i>=0; i--)
                {
                    cout<<arr[i]<<"\t";
                }
                cout<<endl;
            }
        }
};

int main()
{
    Stack s;
    int ch;
    cout<<"~MENU~"<<endl<<"1.PUSH"<<endl<<"2.POP"<<endl<<"3.PEEK"<<endl<<"4.DISPLAY"<<endl;
    while(1)
    {
        cout<<"Enter your choice(to exit press 0) :: ";
        cin>>ch;
        switch(ch)
        {
            case 0 : cout<<"Exit from the loop"<<endl;
                     return 0;
            case 1 : s.push();
                     break;
            case 2 : s.pop();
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