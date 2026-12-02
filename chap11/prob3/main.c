#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
void intHandler();

void intHandler(int signo)
{
	printf("Inturrupt signal\n");
	printf("signal number : %d\n", signo);
	exit(0);
}

int main()
{
	signal(SIGINT,intHandler);
	while(1)
		pause();
	printf("end\n");
}
