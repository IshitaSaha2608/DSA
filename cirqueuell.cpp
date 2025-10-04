#include<iostream>
using namespace std;

class Node
{
    public:
        int data;
        Node *next;
        Node()
        {
            this ->data = 0;
            this ->next = nullptr;
        }
};

class Queue
{
    private:
        Node *rear = nullptr;
        Node *front = nullptr;
    public:
        bool isempty()
        {
            if(rear == nullptr and front == nullptr)
                return true;
            else 
                return false;
        }
        void enqueue()
        {
            int x;
            cout<<"Enter the data :: ";
            cin>>x;
            Node *newnode = new Node();
            newnode->data = x;
            if(newnode == 0)
                cout<<"OVERFLOW"<<endl;
            else if(isempty())
            {
                front = newnode;
                rear = newnode;
                rear -> next = front;
            }
            else 
            {
                rear->next=newnode;
                rear = newnode;
                rear ->next = front;
            }
        }
        void dequeue()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else if (front == rear)
            {
                Node *temp = front;
                front = nullptr;
                rear = nullptr;
                free(temp);
            }
            else
            {
                Node *temp = front;
                cout<<front->data<<endl;
                front = front->next;
                rear->next = front;
                free(temp);
            }
        }
        void peek()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
                cout<<front->data<<endl;
        }
        void display()
        {
            if(isempty())
                cout<<"UNDERFLOW"<<endl;
            else
            {
                Node *temp = front;
                while(temp != rear)
                {
                    cout<<temp->data<<"\t";
                    temp = temp->next;
                }
                cout<<temp->data<<endl;
                //cout<<endl;
            }
        }
};

int main()
{
    Queue s;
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
