#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev;Node(int x):data(x),next(NULL),prev(NULL){}};
Node*make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);p->prev=t;if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";}
// Example assumes the incorrect pointer is a prev link; next chain is intact.
int main(){
Node*h=make({1,2,3,4});h->next->next->prev=h;Node*p=h,*prev=NULL;while(p){if(p->prev!=prev)p->prev=prev;prev=p;p=p->next;}while(prev){cout<<prev->data<<" ";prev=prev->prev;}
return 0;
}
