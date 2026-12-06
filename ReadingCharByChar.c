#include <stdio.h>
int main()
{
    char ch;
    FILE *ptr;
    ptr = fopen("Atul1.txt", "r");

 while(1)
 {
    ch = fgetc(ptr); 
    // when all the content of a file has been read, fgetc() function will return EOF (End of File) and the loop will break.
    printf("%c", ch);   
    
    if(ch == EOF){
        break;
    }
 }

    return 0;
}