#include<stdio.h>  //for loop=for ni andar for
/*int main(){
for(int i=1;i<=3;i++){    //outer row
    for(int j=1;j<=4;j++){   //inner row
        printf("%d",i);

    }
    printf("\n");
}

return 0;

}*/
/*o/p:
    1111
    2222
    3333*/

  /*  int main(){
    for(int i=1;i<=5;i++){    //outer row  i=1 condn true to j condin check karse ne j ma false thay to fari i check karse ne i increment thase i=2 thase
    for(int j=1;j<=i;j++){   //inner row
        printf("%d",i);

    }
    printf("\n");   //new line ma
}
    return 0;
      }*/

      /*o/P:
        1
        22
        333
        4444
        55555*/
//----------------------------------------------------Task:
    /*int main() {
    int i, j;

    for(i = 1; i <= 1; i++) {        // outer loop (runs once)
        for(j = 1; j <= 10; j++) {   // inner loop (prints table)
            printf("5 x %d = %d\n", j, 5 * j);
        }
    }
    return 0;

    }*/

#include<stdio.h>
    int main(){
    for(int i = 5; i >= 1; i--) {   // outer loop (5 thi 1 sudhi)
        for(int j = 1; j <= i; j++) { // inner loop
            printf("%d", j);
        }
        printf("\n"); // new line
    }
    return 0;
}
o/p:
    12345
    1234
    123
    12
    1
