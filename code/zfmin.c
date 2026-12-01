#include <stdio.h>
#include <stdlib.h>
typedef long long ll;
static int q, N;
static ll d[80][80]; static int w[80];
static unsigned long long mf[80]; static int shown[80];
static void rec(int m){
  if(m==N) return;
  for(int x=0;x<q;x++){
    ll *o=d[m-1], *e=d[m];
    e[0]=x; int z=-1, nz=0;
    for(int k=1;k<=m;k++){ e[k]=e[k-1]-o[k-1]; if(e[k]==0){nz++; if(z<0) z=k;} }
    w[m]=x;
    if(nz==0) rec(m+1);
    else if(nz==1 && z==m){ mf[m+1]++; if(!shown[m+1]){shown[m+1]=1; printf("ex L=%d:",m+1); for(int i=0;i<=m;i++) printf("%d",w[i]); printf("\n");} }
  }
}
int main(int argc,char**argv){
  q=atoi(argv[1]); N=atoi(argv[2]);
  for(int x=0;x<q;x++){ d[0][0]=x; w[0]=x; rec(1); }
  printf("q=%d minimal forbidden counts by length:",q);
  for(int m=2;m<=N;m++) printf(" %llu",mf[m]); printf("\n");
}
