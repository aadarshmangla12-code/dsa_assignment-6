#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev;Node(int x):data(x),next(NULL),prev(NULL){}};
Node*make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);p->prev=t;if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";}
int main(){
Node*h=make({1,2,3}),*t=h;int n=0;while(t){n++;if(!t->next)break;t=t->next;}cout<<n<<endl;t->next=h;Node*p=h;n=0;do{n++;p=p->next;}while(p!=h);cout<<n;
return 0;
}
