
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
void printlist(node * head){
    if(head==NULL)
        return;

    cout<<head->data<<" ";

    printlist(head->next);
}
int main() {
    node* head = new node(10);
    head->next=new node(20);
    head->next->next=new node(30);

    printlist(head);
    return 0;
}