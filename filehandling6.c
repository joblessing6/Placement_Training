#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\Demo.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fputs("Hello Ceasar\n",ptr);
    fputs("Hello Leo\n",ptr);
    fputs("Hello Kyon\n",ptr);
    printf("Confirmed");
    fclose(ptr);
}