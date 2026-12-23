#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\Demo.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fputc('h',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);
    printf("Confirmed");
}