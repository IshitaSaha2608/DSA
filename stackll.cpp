#include<iostream>
using namespace std;

class Node
{
    public :
        int data;
        Node *next;
    
        Node()
        {
            this ->data = 0;
            this ->next = nullptr;
        }
};
class Stack
{
    private :
        Node *top = nullptr;
    
    public :
        bool isempty()
        {
            if(top == nullptr)
                return true;
            else    
                return false;
        }
        void push()
        {
            int x;
            cout<<"Enter the data to insert :: ";
            cin>>x;
            Node *newnode = new Node();
            newnode ->data = x;
            if(newnode == 0)
                cout<<"OVERFLOW"<<endl;
            else if(top == nullptr)
            {
                top = newnode;
            }
            else
            {
                newnode->next = top;
                top = newnode;
            }

        }
        void pop()
        {
            if(top == nullptr)
                cout<<"Underflow"<<endl;
            else
            {
                Node *temp = top;
                top = top ->next;
                cout<<temp->data<<endl;
                free(temp);
            }
        }
        void peek()
        {
            if(top == nullptr)
                cout<<"Underflow"<<endl;
            else
                cout<<top->data<<endl;
        }
        void display()
        {
            if(top == nullptr)
                cout<<"Underflow"<<endl;
            else
            {
                Node *temp = top;
                while(temp != nullptr)
                {
                    cout<<temp->data<<"\t";
                    temp = temp ->next;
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
    do
    {
        cout<<"Enter your choice(to exit press 0) :: ";
        cin>>ch;
        switch(ch)
        {
            case 0 : //cout<<"Exit from the loop"<<endl;
                     break;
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
    }while(ch!=0);
}