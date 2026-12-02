#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <signal.h>

void p1();
void intHandler();
jmp_buf env;

void p1()
{
	while (1) {
		printf("Loop\n");
		sleep(1);
	}
}

void intHandler()
{
	printf("Interrupt\n");
	longjmp(env,1);
}

int main()
{
	signal(SIGINT, intHandler);
	if (setjmp(env) != 0) {
		printf("Retrn due to interrupt\n");
		exit(0);
	} else printf("First pass\n");
	p1();
}
