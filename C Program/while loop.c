//#include<stdio.h>  //modulos % means last digit
/*int main(){       //divide means remove digit
int num=123;
int sum=0;  //3 5 6
while(num>0){
    int temp=num%10;//temp=0,
    sum=sum+temp;
    num=num/10;  //digit remove
}
printf("sum of digit :%d",sum);
return 0;
}*/
/*samaj:
1)temp = 123 % 10 = 3
sum = 0 + 3 = 3
num = 123 / 10 = 12
2)temp = 12 % 10 = 2
sum = 3 + 2 = 5
num = 12 / 10 = 1
3)temp = 1 % 10 = 1
sum = 5 + 1 = 6
num = 1 / 10 = 0
loop stop:
num = 0 → condition false → loop bandh*/
//o/p=6
//task armstrong num:153
/*int main() {
    int num = 153, rem, sum = 0;

    while(num > 0) {
        rem = num % 10;              // last digit
        sum = sum + (rem * rem * rem); // cube add
        num = num / 10;              // digit remove
    }
printf("armstrong num is: %d",sum);


return 0;

}*/

/*1)
rem = 153 % 10 = 3
sum = 0 + 3³ = 27
num = 153 / 10 = 15
2):
rem = 15 % 10 = 5
sum = 27 + 125 = 152
num = 15 / 10 = 1
3)
rem = 1 % 10 = 1
sum = 152 + 1 = 153
num = 1 / 10 = 0*/

//reverse num:
      //divide means remove digit
#include<stdio.h>
int main() {
   int num = 121;

    if(num == 121) {
        printf("Number is 121\n");
    } else {
        printf("Number is not 121\n");
    }


return 0;
}
