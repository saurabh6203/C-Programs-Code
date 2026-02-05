#include<stdio.h>
#include<conio.h>

struct student
{

	char name[20];
	int age;
	char course[10];
} ;
    int main()
    {
        struct student s1;
        
        printf("Enter the name of student\n");
        scanf("%s",s1.name);
        
        printf("Enter age\n");
        scanf("%d",&s1.age);
    
        printf("Enter course\n");
        scanf("%s",&s1.course);
        	
			
		printf(" Name of student is %s\n",s1.name);
        printf(" Age of student is %d\n",s1.age);
        printf(" Course of student is %s\n",s1.course);
		
	    return 0;
	}
	
	

