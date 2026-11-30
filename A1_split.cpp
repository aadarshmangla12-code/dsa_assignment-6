#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next;Node(int x):data(x),next(NULL){}};
Node* make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}}
int main(){
Node*h=make({10,4,9}),*t=h;while(t->next)t=t->next;t->next=h;Node*s=h,*fast=h;while(fast->next!=h&&fast->next->next!=h){s=s->next;fast=fast->next->next;}Node*b=s->next;s->next=h;t->next=b;for(Node*x:{h,b}){Node*p=x;do{cout<<p->data<<" ";p=p->next;}while(p!=x);cout<<endl;}
return 0;
}
