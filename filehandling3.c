#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\Demo.txt","a");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"\nThe letter J is missing from the periodic table. It is the only letter in the English alphabet that does not appear anywhere in the element symbols.");
    fclose(ptr);
    printf("Confirmed");
}