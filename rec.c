#include <stdio.h>
#include <unistd.h>
#include <signal.h>


void sig_handler(int signum){
    if (signum == SIGUSR1){
        printf("\n\033[32m[受信] SIGUSR1を受け取りました\033[0m\n");
   }
}

int main(){

   printf("受信側のプロセスID: %d\033[0m\n",getpid());
   signal(SIGUSR1, sig_handler);

   while (1){
       printf("z");
       fflush(stdout);
       sleep(1);
    }

   return 0;
}
