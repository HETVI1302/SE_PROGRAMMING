/*#include<Stdio.h>
int main(){
int a=10;
int *p=&a;
printf("%d\n",a);
printf("%x\n",&a);
printf("%x\n",p);

a=20;
printf("%d\n",a);
printf("%d\n",*p);

*p=30;
printf("%d\n",a);
printf("%d\n",*p);
return 0;

}*/


//passing pointer value to the function--------------------------------------------------

#include<stdio.h>
void addone(int* ptr){
    (*ptr)++; //adding 1 to *ptr
}
void add(int a){
    a++;

}
int main()
{
    int *p,i=10,a=10;
    p=&i;
    addone(p);
    add(a);
    printf("a=%d\n",a);
    printf("%d\n",*p);  //11
    printf("%d",i);  //11
    return 0;


}
