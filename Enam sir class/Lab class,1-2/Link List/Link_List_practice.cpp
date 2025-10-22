#include<iostream>
#include<ctime>
using namespace std;

struct node{
    int data;
    node *next,*tail;
    node(){

    }
};
//insert
void insertFront(node *header,int data);
void insertLast(node *header,int data);
void insertAt(node *header,int data,int index);
void insertBeforeValue(node *header,int data,int value);
//search
int searchIndex(node *header,int data);
int searchValueOfindex(node *header,int index);
//print function
void printValue(node *header);

int main()
{
   node *header;
   
   header=(node*)malloc(sizeof(node));

    if(header==NULL){
    cout<<"Memory not avilable."<<endl;
    return 0;
    }

    header->data=INT_MAX;
    header->next=NULL; //singly next list
    // header->next=header;

    cout<<"Input total number n= ";
    int n,val;cin>>n;
     srand(time(NULL));
    while(n--){
        val=rand()%100;
        cout<<val<<" ";
        insertLast(header,val);
    }
        cout<<endl<<endl;
        val=val%10;
        cout<<"Value of "<<val<<"th index = "<<searchValueOfindex(header,val)<<endl;

    printValue(header);
    return 0;
}



void insertFront(node *header,int data){
    node *newNode=(node*)malloc(sizeof(node));
    if(newNode==NULL)
    cout<<"Memory is not allocated for this function."<<endl;
    else{

    newNode->data=data;
    newNode->next=header->next;
    header->next=newNode;

    }
}
void insertLast(node *header,int data){

    node *newNode=(node*)malloc(sizeof(node));
    if(newNode==NULL)
    cout<<"Memory is not allocated for this function."<<endl;
    else{

              //  cout<<"kaj hocce"<<endl;

        node *ptr=header;
        while(ptr->next != NULL)
        ptr=ptr->next;


    newNode->data=data;
 newNode->next=ptr->next;// newNode->next=NULL;
    ptr->next=newNode;

    }

}
void insertAt(node *header,int data,int index){

    node *newNode=(node*)malloc(sizeof(node));
    if(newNode==NULL)
    cout<<"Memory is not allocated for this function."<<endl;
    else{
        int findIndex=-1;
    node *ptr=header->next;
    while(ptr->next != NULL && findIndex<index-1){
        ptr=ptr->next;
        findIndex++;
    }

    if(findIndex+1 != index)
    cout<<"Out of Bound"<<endl;


    newNode->data=data;
    newNode->next=header->next;
    ptr->next=newNode;

    }

}
void insertBeforeValue(node *header,int data,int value){

}

//search

int searchIndex(node *header,int data){
    node *ptr=header->next;
    int index=0;
    while(ptr->data != data && ptr != NULL)
   {
     ptr=ptr->next;
     index++;
   }
   if(ptr->data == data)
   return index;
   else
   return -999999;
}


int searchValueOfindex(node *header,int index){
    node *ptr=header->next;
    if(ptr==NULL)
    {cout<<"Array out of Bound or Empty list."<<endl;
    return -999999;}

    for(int i=0;i<index;i++)
        ptr=ptr->next;
    return ptr->data;
}


void printValue(node *header){
    node *ptr=header->next;
    cout<<endl<<"Printing is processing..."<<endl;
    while(ptr != NULL)
    {
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    cout<<endl;
}
