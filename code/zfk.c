#include <stdio.h>
#include <stdlib.h>
typedef long long ll;
static int q, N, K;
static ll d[80][80];
static unsigned long long cnt[80];
static void rec(int m){
  cnt[m]++;
  if(m==N) return;
  for(int x=0;x<q;x++){
    ll *o=d[m-1], *e=d[m];
    e[0]=x; int ok=1;
    for(int k=1;k<=m;k++){ e[k]=e[k-1]-o[k-1]; if(k<=K && e[k]==0){ok=0;break;} }
    if(ok) rec(m+1);
  }
}
int main(int argc,char**argv){
  q=atoi(argv[1]); N=atoi(argv[2]); K=atoi(argv[3]);
  for(int x=0;x<q;x++){ d[0][0]=x; rec(1); }
  for(int m=1;m<=N;m++) printf("%llu ",cnt[m]); printf("\n");
}
