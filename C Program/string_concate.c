/*#include<stdio.h>
#include<string.h>
int main(){
charstr1[20]="hello";
charstr2[]="world";
strcat(str1,str2);
printf("concatenated string:%s",str1);

return 0;
}*/

//----------------------------------
/*#include<stdio.h>
#include<string.h>
int main(){
char s[20];
int flag;

printf("Enter the string");
scanf("%s",s);
//scanf("%[^\n]",s; //multiple word input
flag=strcmp(s,"yes");
printf("%d\n",flag);
if(flag==s){
    printf("login successful");

}
printf("you entered %s",s);
return 0;

}*/
//=========================================================
#include<stdio.h>
int main(){
    char s[10] = "topse";
    int i =0;
    int count = 0;
    while(i<11){
            if(s[i]=='a'|| s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            count++;
    printf("vowel is %c\n",s[i]);

        }
        i++;
}
printf("The number of vowels %d",count);
return 0;
}
