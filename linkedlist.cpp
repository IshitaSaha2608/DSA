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
            this->next = nullptr;
        }
};
class Linkedlist
{
    private:
        Node *head=nullptr;
    public:
        void insertbeg()
        {
            int val;
            cout<<"Enter the value :: ";
            cin>>val;
            Node *newnode = new Node();
            newnode->data = val;
            if(head == nullptr)
            {
                head = newnode;
            }
            else
            {
                newnode ->next = head;
                head = newnode;
            }

        }
        void insertend()
        {
            int val;
            cout<<"Enter the value :: ";
            cin>>val;
            Node *newnode = new Node();
            newnode->data=val;
            if(head == nullptr)
                cout<<"List is empty"<<endl;
            else
            {
                Node *temp = head;
                while(temp->next !=nullptr)
                {
                    temp = temp->next;
                }
                temp->next=newnode;

            }
        }
        void deletebeg()
        {
            if(head == nullptr)
                cout<<"List is empty"<<endl;
            else
            {
                Node *temp = head;
                head = head->next;
                free(temp);
            }
        }
        void delete_end()
        {
            Node *temp = head;
            if(head == nullptr)
                cout<<"List is empty"<<endl;
            else
            {
                Node *prev ;
                while(temp->next !=nullptr)
                {
                    prev = temp;
                    temp = temp->next;
                }
                if(temp == head)
                    head = nullptr;
                else
                    prev->next = nullptr;
                free(temp);

            }
        }
        void insertatany()
        {
            int val,pos,count=1;
            cout<<"Enter the value ::  ";
            cin>>val;
            cout<<"Enter the position :: ";
            cin>>pos;
            Node *newnode = new Node();
            Node *temp = head;
            while(temp!=nullptr)
            {
                count++;
                temp = temp->next;
            }
            if(pos>count)
                cout<<"Invalid Position"<<endl;
            else if(pos == 1)
                insertbeg();
            else if(pos == count)
                insertend();
            else{
                temp = head;
                int i =0;
                while(i<pos)
                {
                    temp = temp->next;
                    i++;
                }
                newnode->data=val;
                newnode->next=temp->next;
                temp->next=newnode;
            }
        }
        void display()
        {
            Node *temp = head;
            if(head == nullptr)
                cout<<"List is empty"<<endl;
            else
            {
                while(temp !=nullptr)
                {
                    cout<<temp->data<<"\t";
                    temp = temp->next;
                }
                cout<<endl;
            }
        }

};

int main()
{
    Linkedlist a;
    a.insertbeg();
    a.insertbeg();
    //a.insertbeg();
    a.display();
    a.insertend();
    a.display();
    //a.deletebeg();
    //a.delete_end();
    //a.display();
    a.insertatany();
    //a.insertatany();
    a.display();

    return 0;
}