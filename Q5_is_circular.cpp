#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next;Node(int x):data(x),next(NULL){}};
Node* make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);if(!h)h=p;else t->next=p;t=p;}return h;}
void show(Node*h){while(h){cout<<h->data<<" ";h=h->next;}}
int main(){
Node*h=make({2,4,6,7,5}),*t=h;while(t->next)t=t->next;t->next=h;set<Node*>s;Node*p=h;while(p&&!s.count(p)){s.insert(p);p=p->next;}cout<<boolalpha<<(p==h&&h!=NULL);
return 0;
}
