#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>
static int ordinary(int x){return x+1;}
int main(int argc,char**argv){long s=0;if(argc>1&&argv[1][0]=='g'){for(int i=0;i<1000000;i++)s+=getpid();}else if(argc>1&&argv[1][0]=='f'){for(int i=0;i<1000;i++){pid_t p=fork();if(p==0)_exit(0);int st;waitpid(p,&st,0);}s=1000;}else{for(int i=0;i<1000000;i++)s+=ordinary(i);}printf("%ld\n",s);return 0;}
