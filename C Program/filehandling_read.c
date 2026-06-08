#include<stdio.h>
int main()
{
    FILE*fptr;
    int id;
    char name[30];
    float salary;
    fptr = fopen("emp.txt","r");//open for read file
    if (fptr == NULL)
    {
        printf("File does not exists\n");
        return 0;
    }
    //read data from file
    fsanf(fptr,"id=%d\n",&id);
    fsanf(fptr,"name=%s\n",&name);
    fsanf(fptr,"salary=%.f\n",&salary);

    //Display data
    printf("Employee Details\n ");
    printf("id = %d\n",id);
    printf("name = %s\n",name);
    printf("salary = %f\n",salary);

    fclose(fptr);

    return 0;
}
