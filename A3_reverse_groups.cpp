#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev;Node(int x):data(x),next(NULL),prev(NULL){}};
Node*make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);p->prev=t;if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";}
int main(){
Node*h=make({1,2,3,4,5,6});int k=4;Node*p=h,*out=NULL,*tail=NULL;while(p){Node*first=p,*last=NULL;for(int i=0;i<k&&p;i++){Node*q=p->next;p->next=last;if(last)last->prev=p;p->prev=NULL;last=p;p=q;}if(tail){tail->next=last;last->prev=tail;}else out=last;tail=first;}show(out);
return 0;
}
