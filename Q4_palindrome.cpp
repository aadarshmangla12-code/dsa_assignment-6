#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev;Node(int x):data(x),next(NULL),prev(NULL){}};
Node*make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);p->prev=t;if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";}
int main(){
Node*h=make({'a','b','a'}),*t=h;while(t->next)t=t->next;bool ok=true;while(h&&t&&h!=t&&h->prev!=t){if(h->data!=t->data)ok=false;h=h->next;t=t->prev;}cout<<boolalpha<<ok;
return 0;
}
