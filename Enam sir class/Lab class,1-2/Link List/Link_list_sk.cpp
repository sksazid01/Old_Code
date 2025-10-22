#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
    node()
    {
        data = 0;
        next = NULL;
        // cout << "data initilazied by 0 and next=NULL.";
    }
    node(int k)
    {
        data = k;
        next = NULL;
        // cout << "data initilazied by " << data << " and next=NULL.";
    }
};
struct Singly_Linked_List
{
    node *head, *tail;
    Singly_Linked_List();

    void insertIntoHead(int);
    void insertIntoNextToHead(int);
    void insertIntotail(int);
    int deleteFromHead();
    void printList();

};

////////////////////////////////////////////////////////////////////
//----------------------------------------------------------------//
////////////////////////////////////////////////////////////////////

int main()
{

    Singly_Linked_List s1;
    s1.insertIntoHead(1);
    s1.insertIntoHead(3);
   // s1.insertIntoHead(2);
   // s1.insertIntoHead(4);

    s1.printList();
    
    //s1.insertIntotail(5);
    s1.insertIntotail(6);
    s1.insertIntotail(7);

    s1.printList();
    cout<<s1.deleteFromHead() <<" is deleted from the head."<<endl;
    s1.printList();
    return 0;
}





Singly_Linked_List ::Singly_Linked_List()
{
    head = NULL;
    tail = NULL;
}

void Singly_Linked_List ::insertIntoHead(int k)
{
    node *cur = new node(k);
    if (head == NULL)
    {
        tail = head = cur;
        return;
    }
    cur->next=head;
    head=cur;
    
}

void Singly_Linked_List:: insertIntotail(int k){
    node *newNode=new node(k);
    if(tail==NULL){
        tail=head=newNode;
        return;
    }
    tail->next=newNode;
    tail=newNode;

}
// void Singly_Linked_List :: insertIntoHead(int k){
//     node *cur=new node(k);
//     if()
// }


void Singly_Linked_List :: printList(){
    node *cur;
    cur=head;
    if(tail==NULL){
        cout<<"Nothing in Link List for printing.Thank You."<<endl;
        return;
    }
    while(cur != NULL){
        cout<<cur->data<<" ";
        cur=cur->next;
    }
    cout<<endl<<"---Printing Over---"<<endl;
}
int Singly_Linked_List :: deleteFromHead(){
    if(head==NULL)
    {
        cout<<"List is empty."<<endl;
        return -1;
    }
    int val=head->data;
    head=head->next;
    return val;
}