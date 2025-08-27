#include<stdio.h>
#include<string.h>
typedef struct 
{
   int id;
   char name[20];
}stud;
int main(){int x=1;
stud ex[3];
for (int i = 0; i < 3; i++)
{
    printf("pls insetr name for studnt num %d then the id:\n",i+1);
    scanf("%s %d",&ex[i].name,&ex[i].id);
};
char c ='r';
while (c=='r')
{
x=1;
printf("ok now u can searsh about any student with his id insert the id pls:\n");
int idChecker;
scanf("%d",&idChecker);

for (int i = 0; i < (sizeof(ex)/sizeof(ex[0])); i++)
{
    if (idChecker==ex[i].id){
        printf("the stud name is :%s\n",ex[i].name);
        x=0;
        break;
    };
}
if (x)
{
    printf("not found\n");

};
printf("insert r to searsh again or any other char to stop:\n");
scanf(" %c",&c);

};

    return 0 ;
}
