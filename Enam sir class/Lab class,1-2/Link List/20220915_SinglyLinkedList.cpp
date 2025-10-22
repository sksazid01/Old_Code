#include <iostream>
using namespace std;

struct node{
    int data;
    node *link;
      node()
    {
        data = 0;
        link = NULL;
        // cout << "data initilazied by 0 and link=NULL."<<endl;
    }
    node(int k){
        data=k;
        link = NULL;
    //   cout << "data initilazied by "<<k<<" and link=NULL."<<endl;
    }
};

struct SinglyLinkedList{
    node *head, *tail;
    // This function initializes head and tail.
     
    SinglyLinkedList();
    /**
     * This function takes and integer as parameter
     * and add it after the last position of singly
     * linked list.
     * @return void - nothing
     * @param x - value to be added in the list
     */
    void enqueue(int x);
    int dequeue();
    void printList();

    void insertAfterHead(int x);
    void insertBeforeTail(int x);
    void insertBeforeVal(int toFind, int toAdd);
    void insertBeforePos(int pos, int data);
    void insertAfterVal(int toFind, int toAdd);
    void insertAfterPos(int pos, int data);
    int deleteAtPos(int pos);
    int deleteHead();
    int deleteTail();
    int deleteValAfterHead();
    int deleteValBeforeTail();
};
///////////////////////////////////////////////////////////////////////////
//-----------------------------------------------------------------------//
///////////////////////////////////////////////////////////////////////////
int main()
{
    SinglyLinkedList s;
       

    //  s.enqueue(4);
     s.enqueue(5);
     s.enqueue(8);
     s.enqueue(4);


    //s.insertBeforePos(3,100);//insertBeforePos(int pos, int data);
    //  s.insertBeforeVal(8,111);
    //insertBeforeVal(int toFind, int toAdd)
     s.printList();




    // // s.insertAfterHead(6); 
    // // s.printList();
    // s.insertBeforeTail(21);
    // s.printList(); 
    // s.insertBeforeTail(22);
    // s.printList();
    // There is no head.So it is not possible 
    //     to add this number after head.

    // s.enqueue(2);
    // s.printList();
    // s.enqueue(3);
    // s.printList();

    // s.insertAfterHead(6);
    // s.printList();
    // s.insertBeforeTail(11);
    // s.printList();



    // s.dequeue();s.printList();
    // s.dequeue();s.printList();
    // s.dequeue();s.printList();
    // s.dequeue();


    return 0;
}

SinglyLinkedList::SinglyLinkedList(){
    head = tail = NULL;
    cout << "Singly Linked List initiated successfully.\n"<<endl;
}


void SinglyLinkedList::printList(){
    // cout << "SinglyLinkedList - Start\n";
    node *cur = head;
    if(cur==NULL) 
    {
        cout << "List Empty!\n";
        cout << "------Printing Finished------\n";
          return;
    }

    while(cur!=NULL){
        cout << cur->data <<" ";
        cur = cur->link;
    }
    cout <<endl<< "------Printing Finished------\n";
}

int SinglyLinkedList::dequeue(){
    //delete from head.
    if(head == NULL && tail == NULL){
        cout << "Underflow!\n";
        return -1;
    }

    node *cur = head;
    int x = cur->data;
    cout << x << " is dequeued!\n";
    if(head == tail) head = tail = NULL;
    else head = head->link;
    delete cur; //malloc er khetre free.
    return x;
}

void SinglyLinkedList::enqueue(int x){
    /// Overflow should be handled if free memory list available
    ///insertIntoTail
    node *cur = new node(x);
    // cout << x << " is enqueued!\n";
    if(head==NULL && tail==NULL){
        head = tail = cur;
        return;
    }
    tail->link = cur;
    tail = tail->link; /// tail = cur;
}


void SinglyLinkedList::insertAfterHead(int x){
    node *newNode=new node(x);

    if(head==NULL)
    {
        cout<<"There is no head.So it is not possible to add this number after head."<<endl;
        return;
    }
    if(head->link==NULL){
        tail=newNode;
        head->link=newNode;
        return;
    }
    newNode->link=head->link;
    head->link=newNode;
}

 void SinglyLinkedList :: insertBeforeTail(int x){
    node *ptr=head,*newNd=new node(x);
    if(tail==NULL)
    {
        cout<<"It is not possible to add this data before tail."<<endl;
        return;
    }
    
    if(tail==head){
        head=newNd;
        newNd->link=tail;
        return;
    }

    while(ptr->link != tail)
        ptr=ptr->link;

    ptr->link=newNd;
    newNd->link=tail;
 }
 void SinglyLinkedList :: insertBeforeVal(int toFind, int toAdd){
    node *ptr=head,*newNode=new node(toAdd);
       if(tail==NULL)
    {
        cout<<"It is not possible to add this data before "<<toFind<<endl;
        return;
    }

    if(head->data==toFind){
        
        newNode->link=head;
        head=newNode;
        return;
    }

    /*
        if multiple toFind found then problem....
    
        if(head->data==toFind){    
        if(head->link ==NULL){
        newNode->link=head;
        head=newNode;
         }
        else{
            newNode->link=head->link;
        }
    }   
    */


    while(ptr->link !=NULL && (ptr->link)->data != toFind ){
           ptr=ptr->link;
    }

    if(ptr->link==NULL)
    cout<<toFind<<" is not found."<<endl;

    else{
        newNode->link=ptr->link;
        ptr->link=newNode;
    }
    return;
 }

  void SinglyLinkedList :: insertBeforePos(int pos, int data){
        node *newNode= new node(data);
        node *ptr=head;

    if(pos==1){
        newNode->link=head;
        head=newNode;
        return;
    }
    int ct=0;
    pos--;
    while(ptr->link != NULL){
        ct++;
        if(ct==pos)
            break;

        ptr=ptr->link;
    }

    if(ct<pos){
        cout<<pos+1<<"th position is not avilable."<<endl;
        return;
    }
    newNode->link=ptr->link;
    ptr->link=newNode;
    return;
  }