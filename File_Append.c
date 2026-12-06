#include <stdio.h>

int main(void) {
    FILE *ptr_a = fopen("Atul1.txt", "a"); 
 /* In append mode, if the file does not exist, it will be created. 
 If the file exists, the new data will be added to the end of the file without deleting the existing content.  */
    if (ptr_a == NULL) {
        perror("fopen failed"); // Perror() is a standard library function in c that prints a descriptive error message to stderr based on the current value of the global variable errno.
        return 1;
    }

    int num = 208;
    int written = fprintf(ptr_a, "%d", num);
    printf("Chars written: %d\n", written);

    fclose(ptr_a);
    return 0;
}
