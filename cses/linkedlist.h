#include<iostream>
using namespace std;

class node
{
    public:
    int data;
    node *next;
};
class linkedlist
{
    public:
    node *head=NULL;

   node *temp,*next,*finals,*prev,*a,*b,*c,*d;


    node *create()
    {
        int n;
        cout<<"Enter the value\n";
        cin>>n;
        if(head==NULL)
        {
            node *temp= new node;
            temp->data=n;
            temp->next=NULL;
            head=temp;
            return head;
        }
        else
        {
            node *temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;                
            }
            node *r=new node;
            r->data=n;
            r->next=NULL;
            temp->next=r;
            return r;

        }
        
    }
    void display()
    {

        cout<<"Linkedlist\n";
        node *temp=head;
        while (temp!=NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
  
    void begin()
    {
      node *temp=new node;
      cout<<"Enter the data\n";
      cin>>temp->data;
      temp->next=head;
      head=temp;
    }
    void del()
    {
      int n;
      node *temp=head,*old;
      cout<<"Enter the data\n";
      cin>>n;
      while(temp!=NULL)
      {
        
        if(temp->data==n)
        {
          old->next=temp->next;
          cout<<"deleted "<<temp->data;
          free(temp);
        }
        else{
          old =temp;
        }
        temp=temp->next;
      }
      if(temp==NULL)
       cout<<"not found\n";
    }
    void mid()
    {
      int n;
      node *temp=head;
      cout<<"Enter the position\n";
      cin>>n;
      for (int i=1;i<n;i++)
      {
        temp =temp->next;
      }
      node *r=new node;
      cout<<"enter data\n";
       cin>>r->data;
       r->next=temp->next;
       temp->next=r;
      
    }
    void nth()
    {
      int n;
      node *l=head,*r=head;
      cout<<"enter n\n";
      cin>>n;
      int i=0;
      while(l!=NULL || r!=NULL)
      {
         if (r==NULL)
         {
           cout<<l->data<<"nth element from last\n";
           break;
         }
        if (i>=n)
        {
          l=l->next;
        }
          r=r->next;
          i++;
         
      }

    }

};