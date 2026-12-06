#include <stdio.h>

int main()
{
    FILE *ptr_w;
    ptr_w = fopen("Atul1.txt", "w");
    
    // In write  mode, if the file does not exist, it will be created. If the file exists, its contents will be overwritten.
    // Means first it will delete the existing content of the file and then write the new contents into it.
    
    int num = 2640; 

    fprintf(ptr_w, "%d", num);
    fclose(ptr_w);

    return 0;
}