#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	size_t size = 1;
	char *a = (char*)malloc((size + 1)*sizeof(char));
	strcpy(a, "A");

	char *new_a = a;
	while (new_a) {
		a = new_a;
		memcpy(a + size/2, a, size/2);
		puts("AAA");
		puts("\n\n");

		size*=2;
		new_a = realloc(a, (size + 1)*sizeof(char));
	}
	free(a);

	return 0;
}
