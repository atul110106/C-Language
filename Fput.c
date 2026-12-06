#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("Atul1.txt", "a");
    
    fputc( 'c', ptr);
    fclose(ptr);

    return 0;
}

