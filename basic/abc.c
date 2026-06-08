/*#include<stdio.h>
int main(){
int num;
printf("enter number");
scanf("%d",&num);
int c;
for(int i=0;i<num;i++){
    printf("enter num %d\n",i);
    scanf("%d",&c);

    printf("enter value %d\n",c);

}
return 0;
}*/

#include<stdio.h>
int main(){

    int arr[3][3]={{10,20,30},
                   {50,60,70},
                   {6,7,8}};
    int i,j;
    for (i=0;i<3;i++){
    for(j=0;j<3;j++){
        printf("%d",arr[i][j]);
    }
    printf("\n");
}
return 0;
}

