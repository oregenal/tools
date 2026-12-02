// Generator in pure C
// https://youtu.be/O9bizSH_TxA?si=ySzzlZP4v8vdFnOR

#include <stdio.h>

int range(int start, int end)
{
	static int counter = 0, state = 0;

	switch(state) {
		case 0 :
			for (counter = start; counter < end; ++counter) {
				state = __LINE__; return counter; case __LINE__:
			}
	}

	return 0;
}

int main(void)
{
	for (int i = 0; (i = range(1, 10)); ) {
		printf("i = %d\n", i);
	}

	return 0;
}
