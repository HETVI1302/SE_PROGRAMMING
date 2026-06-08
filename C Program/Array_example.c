
//array declare with inhicilation//


//array declare than inhicilation//
/*{
    int arr[3];
for (int i=0;i<3;i++);
     printf("Enter Number index is %d",i);
     scanf("%d",&arr[i]);
}
for (int i=3;i=<3;i++){
    printf("index %d value %d\n",i,arr[i]);
}*/

//-------------------------------------------

//one domesional array

/*#include<stdio.h>
int main(){
int arr[]={10,20,30,40,50};
for(int i=0;i<5;i++){
    printf("%d\n",arr[i]);

}
return 0;
}*/

//-----------------------------------------------------
#include<stdio.h>
/*int main(){
int brr[5];
for(int i=0;i<5;i++){
    printf("enter index %d",i);
    scanf("%d",brr[i]);

}
for(int j=0;j<5;j++){
    printf("value is %d\n",brr[j]);

}

return 0;

}*/


//multi[][]inner-colum,out-row

int main(){

int arr[3][3]={{10},{20},{30},{{20},{40}{50},{{40},{30},{20}}}}
for (int i=0;i<3;i++);
    for(int j=0;j<3;j++);{
        printf("%d\n",arr[i][j]);
    }
}




