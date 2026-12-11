
#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int v){
        data=v;
        next=NULL;
    }
};

node* insertbeginning(node* head,int value){
    node* newnode=new node(value);
    newnode->next=head;
    return newnode;
}

node* insertend(node* head,int value){
    if(head==NULL)
        return new node(value);

    head->next=insertend(head->next,value);
    return head;
}

node* insertposition(node* head,int value,int pos){
    if(pos<1)
        return head;
    if(pos==1){
        node* newnode = new node(value);
        newnode->next=head;
        return newnode;
    }
    if(head==NULL)
        return head;

    head->next=insertposition(head->next,value,pos-1);
    return head;
}

node* deletevalue(node* head,int value){
    if(head==NULL)
        return NULL;

    if(head->data==value){
        node* temp = head->next;
        delete head;
        return temp;
    }
    head->next=deletevalue(head->next,value);
    return head;
}

node* deleteposition(node* head,int pos){
    if(head==NULL || pos < 1)
        return head;

    if (pos==1){
        node* temp=head->next;
        delete head;
        return temp;
    }
    head->next=deleteposition(head->next,pos-1);
    return head;
}

int search(node* head,int value,int pos=1){
    if(head==NULL)
        return -1;
    if(head->data==value)
        return pos;

    return search(head->next,value,pos+1);
}

void printlist(node* head){
    if(head==NULL)
        return;
    cout<<head->data<<" ";
    printlist(head->next);
}

int main() {

    node* head=NULL;

    cout<<"insert at beginning: ";
    head=insertbeginning(head,10);
    printlist(head);
    cout<<endl;

    cout << "Insert at End: ";
    head=insertend(head,20);
    printlist(head);
     cout<<endl;

     cout << "Insert at End: ";
    head=insertend(head,30);
    printlist(head);
     cout<<endl;

    cout << "Insert at Position 2: ";
    head=insertposition(head,15,2);
    printlist(head);
    cout<<endl;

    int result=search(head,30);
    if(result==-1)
        cout<<"not found";
    else
        cout<<"value found "<<result;

    return 0;
}