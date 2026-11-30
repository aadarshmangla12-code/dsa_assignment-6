#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev;Node(int x):data(x),next(NULL),prev(NULL){}};
Node*make(initializer_list<int>a){Node*h=NULL,*t=NULL;for(int x:a){Node*p=new Node(x);p->prev=t;if(t)t->next=p;else h=p;t=p;}return h;}
void show(Node*h){for(Node*p=h;p;p=p->next)cout<<p->data<<" ";}
// 1 front 2 end 3 insert x key after(1)/before(0) 4 delete 5 search 6 display 7 exit
int main(){
Node*h=NULL;int c,x,k;while(cin>>c&&c!=7){Node*t=h;if(t)while(t->next&&t->next!=h)t=t->next;if(t)t->next=NULL;if(c>=1&&c<=3){cin>>x;Node*p=new Node(x);Node*at=NULL;if(c==1)at=h;else if(c==3){int after;cin>>k>>after;at=h;while(at&&at->data!=k)at=at->next;if(!at){delete p;p=NULL;}else if(after)at=at->next;}if(p){if(at){p->next=at;p->prev=at->prev;if(at==h)h=p;else at->prev->next=p;at->prev=p;}else{p->prev=t;if(t)t->next=p;else h=p;}}}if(c==4||c==5){cin>>k;Node*p=h;int i=1;while(p&&p->data!=k){p=p->next;i++;}if(c==5)cout<<(p?i:-1);else if(p){if(p->prev)p->prev->next=p->next;else h=p->next;if(p->next)p->next->prev=p->prev;delete p;}}if(c==6)show(h);if(h){t=h;while(t->next)t=t->next;t->next=h;}cout<<endl;}
return 0;
}
