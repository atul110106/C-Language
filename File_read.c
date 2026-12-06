#include <stdio.h>

int main() {
    FILE *ptr_w;
    ptr_w = fopen("Atul.txt", "r");
    int num;

    if(ptr_w == NULL) {
        printf("The file does not exist.\n");
    }

   else{
    fscanf(ptr_w, "%d", &num);
    printf("The value of num is %d\n", num);

    fscanf(ptr_w, "%d", &num);
    printf("The value of num is %d\n", num);
    
    fscanf(ptr_w, "%d", &num);
    printf("The value of num is %d\n", num);

    fscanf(ptr_w, "%d", &num);
    printf("The value of num is %d\n", num);
    }

    fclose(ptr_w);
    
    return 0;
}