#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev;Node(int x):data(x),next(NULL),prev(NULL){}};
Node*make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);p->prev=t;if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";}
int main(){
for(bool circular:{false,true}){Node*h=circular?make({9,11,34,6,13,21}):make({18,15,8,9,14});Node*t=h;int n=1;while(t->next){t=t->next;n++;}if(circular)t->next=h;Node*p=h;for(int i=0;i<n;i++){Node*q=p->next;if(__builtin_popcount((unsigned)p->data)%2==0){if(p==h)h=(p==q?NULL:q);if(p->prev)p->prev->next=q;else if(circular)t->next=q;if(q&&q!=p)q->prev=p->prev;if(p==t)t=p->prev;delete p;}p=q;}if(h){p=h;do{cout<<p->data<<" ";p=p->next;}while(p&&p!=h);}cout<<endl;}
return 0;
}
