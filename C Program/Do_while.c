#include<stdio.h>
int main(){
int c,cn;
printf("Tops technology \n");
do{
    printf("1.C language\n");
    printf("2.C++ language\n");
    printf("3.java Language\n");

    printf("Enter your option");
    scanf("%d",&c);
    switch(c){
    case 1:
        printf("you selected C language\n");
        break;
    case 2:
        printf("you selected C++ language\n");
        break;
    case 3:
        printf("you selected Java language\n");
        break;
    default:
        printf("pls select correct option\n");

    }
    printf("press 4 for continue");
    scanf("%d",&cn);

}while(cn=4);
printf("Bye Bye");
return 0;

}
