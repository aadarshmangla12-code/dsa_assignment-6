#include <bits/stdc++.h>
using namespace std;
struct Node{int data;Node*next,*prev,*up,*down;};
int main(){
Node*a[3][3];for(int i=0;i<3;i++)for(int j=0;j<3;j++)a[i][j]=new Node{i*3+j+1,NULL,NULL,NULL,NULL};for(int i=0;i<3;i++)for(int j=0;j<3;j++){Node*p=a[i][j];if(j<2)p->next=a[i][j+1];if(j)p->prev=a[i][j-1];if(i)p->up=a[i-1][j];if(i<2)p->down=a[i+1][j];}for(Node*r=a[0][0];r;r=r->down){for(Node*p=r;p;p=p->next)cout<<p->data<<" ";cout<<endl;}
return 0;
}
