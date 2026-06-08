#include<stdio.h>
int main(){
int choose ;
int choice;
printf("***1. IT course\n");
printf("***2. Non It course\n");

 printf("Enter your Faviourite Language");
 scanf("%d", &choose);
 switch(choose){
 case 1:
     printf("***1 .C language\n");
     printf("***2. C++ language\n");
     printf("***3. Java language\n");

     printf("pls input your choice");
     scanf("%d" ,&choose);

switch(choose){
case 1:
    printf("you selected c language\n");
    break;
case 2:
    printf("you selected c++ language\n");
    break;
case 3:
    printf("you selected java  language\n");
    break;
default:
    printf("pls choose correct language");
    }

break;
case 2:
    printf("***1. software testing\n");
    printf("***2. Graphics\n");
    printf("***3. Networking\n");

    printf("pls input your choice");
    scanf("%d",&choice);
switch(choice){
    case 1:
    printf("you selected software testing\n");
    break;
    case 2:
    printf("you selected Graphics\n");
    break;
    case 3:
    printf("you selected networking\n");
    break;
default:
    printf("pls choose correct language");
    }

break;
default:
    printf("pls choose correct option");
 }
return 0;
}
