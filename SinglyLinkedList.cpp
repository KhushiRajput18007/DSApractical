#include<iostream>
using namespace std;
class node
{
	public:
	int data;
	node *next;
    node(int value){
        data=value;
        next=NULL;
    }
};
void insertAtBeginning(node* &head,int value){
node* newNode=new node(value);
newNode->next=head;
head=newNode;
}
void print(node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
    cout<<endl;
}
int main(){
    node* head=NULL;
    insertAtBeginning(head,1);
    insertAtBeginning(head,2);
    insertAtBeginning(head,3);
    print(head);
    return 0;
}