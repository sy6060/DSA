#include <bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node *next;
    Node(int x){
        val=x;
        next=NULL;
    }
};
int len(Node* head){if(head==NULL)return 0;
    Node* temp= head;int l=0;
    while(temp!=NULL){l++;
        temp=temp->next;
    }return l;
}
void insert(Node* &head, Node* &tail, int pos, int x){
    if(pos>len(head)+1){
        cout<<"position does not exist in current list"<<endl;
        return;
    }
    
    if(pos==1){  //insertion at start
     Node* temp= new Node(x);
    if(head==NULL){
        head=temp;tail=temp;return;
    }  temp->next=head;
       head=temp;
       return;
    }else{int cnt=1; Node* temp= head; Node* q=new Node(x);
       while(cnt<pos-1){
           temp=temp->next;
           cnt++;
       }if(temp->next==NULL){  //insertion at end
           temp->next=q;
           tail=q;
           q->next=NULL;return;
       } else{
           q->next=temp->next;
           temp->next=q;
           return;
       } 
        
    }
}
void deleteByPos(Node* &h,Node* &t, int pos){
    if(pos>len(h)){
        cout<<"position does not exist in current list"<<endl;
        return;
    }
    
    Node* curr=h;
    if(curr==NULL)cout<<"no node to be deleted"<<endl;
    else{
        if(pos==1){  //at beginning
            Node* t=h;h=h->next;t->next=NULL;delete t;return;
        }Node* prev=NULL;
        int i=1;
        while(i<pos){prev=curr;
            curr=curr->next;i++;
        }if(curr->next==NULL){  //delete end
            t=prev;prev->next=NULL;delete curr;return;
        }
        else{prev->next=curr->next;
            curr->next=NULL;delete curr; return;}
    }
}
void print(Node* head){Node* temp= head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }cout<<endl;
}
int main() {Node* h=NULL;
Node* t=NULL;
   insert(h,t,1,10);
   print(h);
   cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   insert(h,t,2,20);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   insert(h,t,3,50);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   insert(h,t,3,30);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   insert(h,t,4,40);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   insert(h,t,7,60);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
    insert(h,t,6,60);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   deleteByPos(h,t,1);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   deleteByPos(h,t,5);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
   deleteByPos(h,t,3);print(h);
    cout<<"head: "<< h->val<<endl;
   cout<<"tail: "<<t->val<<endl;
}
