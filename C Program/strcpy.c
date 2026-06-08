/*#include<stdio.h>
#include<string.h>
struct student{
    int rollno;
    char name[20];
    float per;
};
int main(){
struct student s[50];
for(int i=0;i<3;i++){
    printf("Enter Rollno:");
    scanf("%d",&s[i].rollno);
    printf("\nEnter Name:");
    scanf("%s" ,&s[i].name);
    printf("\nEnter per:");
    scanf("%f",&s[i].per);

}
for(int i=0;i<3;i++){
    printf("%d\n",s[i].rollno);
    printf("%s\n",s[i].name);
    printf("%f\n",s[i].per);
}
return 0;
}*/



#include<stdio.h>
#include<string.h>
struct student{
    int rollno;
    char name[20];
    float per;
};
int main(){
 struct student s1,s2;
 s1.rollno=101;
 strcpy(s1.name,"hetvi");
 s1.per=80.60;

 printf("%d\n",s1.rollno);
 printf("%s\n",s1.name);
 printf("%.2f",s1.per);

 s2.rollno=102;
 strcpy(s2.name,"riya");
 s2.per=56.60;

printf("%d\n",s2.rollno);
 printf("%s\n",s2.name);
 printf("%.2f",s2.per);

 return 0;
 }
