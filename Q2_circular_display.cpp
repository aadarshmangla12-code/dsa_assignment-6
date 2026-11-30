#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next;Node(int x):data(x),next(NULL){}};
Node* make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}}
int main(){
Node*h=make({20,100,40,80,60}),*t=h;while(t->next)t=t->next;t->next=h;Node*p=h;do{cout<<p->data<<" ";p=p->next;}while(p!=h);cout<<h->data;
return 0;
}
