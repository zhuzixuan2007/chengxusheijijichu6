#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

typedef union Optional_course_grade
{
	int Computer_grade;
	int Software_grade;
	int Internet_grade;


}OCG;

typedef struct Optional_cousre
{
	int type;
	OCG Optional_cousre;

}OC;



typedef struct Compulsory_course_grade {
	int math_grade;
	int Information_grade;
	int English_grade;
	

}ACG;




typedef struct student {
	char name[20];
	char ID_number[20];
	ACG course_grade;
}Stu;

void input(Stu* stu,OC*oc)
{
	printf("请输入姓名：");
	fgets(stu->name,20,stdin);
	printf("请输入学号：");
	fgets(stu->ID_number, 20, stdin);
	printf("请输入数学成绩：");
	scanf("%d", &stu->course_grade.math_grade);
	printf("请输入信息基础成绩：");
	scanf("%d", &stu->course_grade.Information_grade);
	printf("请输入英语成绩：");
	scanf("%d", &stu->course_grade.English_grade);
	printf("请输入选修课类型（1-计算机基础，2-网络安全，3-软件工程）：");
	scanf("%d", &oc->type);
	if( oc->type == 1)
	{
		printf("请输入计算机基础成绩：");
		scanf("%d", &oc->Optional_cousre.Computer_grade);
	}
	if (oc->type == 2)
	{
		printf("请输入网络安全成绩：");
		scanf("%d", &oc->Optional_cousre.Internet_grade);
	}
	if(oc->type == 3)
	{
		printf("请输入软件工程成绩：");
		scanf("%d", &oc->Optional_cousre.Software_grade);
	}

}

void output(Stu* stu,OC*oc)
{
	printf("姓名：%s\n", stu->name);
    printf("学号：%s\n", stu->ID_number);
	printf("数学成绩：%d\n", stu->course_grade.math_grade);
	printf("信息基础成绩：%d\n", stu->course_grade.Information_grade);
	printf("英语成绩：%d\n", stu->course_grade.English_grade);
	if (oc->type == 1)
	{
		
		printf("计算机基础成绩为：%d\n", oc->Optional_cousre.Computer_grade);
	}
	if (oc->type == 2)
	{
		
		printf("网络安全成绩为：%d\n", oc->Optional_cousre.Internet_grade);
	}
	if (oc->type == 3)
	{
		
		printf("软件工程成绩为：%d\n", oc->Optional_cousre.Software_grade);

	}
}



int main() {
	Stu stu;
	OC oc;

	input(&stu,&oc);
	printf("------------------\n");
	output(&stu, &oc);


	return 0;

}
