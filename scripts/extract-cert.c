#include <stdio.h>

int main(int argc, char **argv)
{
	FILE *f;

	if (argc >= 3) {
		f = fopen(argv[2], "wb");
		if (f)
			fclose(f);
	}
	return 0;
}
