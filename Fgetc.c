#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("Atul1.txt", "r");
    char c = fgetc(ptr);
    printf("%c", c);

   // fputc( "%c", ptr);// When we have opened file in read mode, we should not use fputc() function.
    fclose(ptr);

    return 0;
}
