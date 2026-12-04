#include<stdio.h>
#include<unistd.h>
int main(){
    // printf("parent id is %d\n",getpid());
    // printf("process is %d\n",getpid());
    // return 0;
    fork();
    printf("hello :%d\n",getpid());
    return 0;
}
