// Generator in pure C
// https://youtu.be/O9bizSH_TxA?si=ySzzlZP4v8vdFnOR

#include <stdio.h>

#define GENERATOR_START switch(state) { case 0 :
#define GENERATOR_YIELD(counter) do {state = __LINE__; return counter; case __LINE__:} while(0)
#define GENERATOR_STOP }

int range(int start, int end)
{
	static int counter = 0, state = 0;

	GENERATOR_START;

	for (counter = start; counter < end; ++counter) {
		GENERATOR_YIELD(counter);
	}

	GENERATOR_STOP;

	return 0;
}

int main(void)
{
	for (int i = 0; (i = range(1, 10)); ) {
		printf("i = %d\n", i);
	}

	return 0;
}
