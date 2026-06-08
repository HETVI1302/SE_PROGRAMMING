//array:group of elements
/*int arr[]={10,20,30,40};-array declare with initialization
*/

#include<stdio.h>
int main()

{
int sum=0;
int arr[]={10,23,31,40,50};
for(int num=0;num<5;num++){

        if(arr[num]%2==0){
            printf("%d\n",arr[num]);
            sum=sum+arr[num];
        }
}
printf("Sum is %d",sum);

}
