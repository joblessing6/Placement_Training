#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\Demo.txt","C:\\Users\\student\\Desktop\\Student.txt");
    if(result==0){
        printf("File renamed successfully");
    }else{
        printf("File renaming failed");
    }
}