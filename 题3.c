//#include<stdio.h>
//#include<string.h>
//
//typedef struct Date {
//	int year;
//	int month;
//	int day;
//}D;
//
//typedef struct Employee {
//	char name[20];
//	char gender;
//	char address[100];
//	char telenum[100];
//	D hire_date;
//
//}Employee;
//
//void print(Employee* emp)
//{
//	printf("---------------------\n");
//	printf("姓名：%s\n", emp->name);
//	printf("性别：%c\n", emp->gender);
//	printf("地址：%s\n", emp->address);
//	printf("电话号码：%s\n", emp->telenum);
//	printf("入职日期为：%d年%d月%d日\n", emp->hire_date.year, emp->hire_date.month, emp->hire_date.day);
//	printf("\n---------------------\n");
//
//}
//
//int main() {
//	Employee emp1 = {
//		.name = "朱子轩",
//		.gender = 'M',
//		.address = "北京市朝阳区建国路88号",
//		.telenum = "12344564",
//		.hire_date = {2007,10,15}
//
//	};
//	Employee emp2 = {
//				.name = "魏振涛",
//				.gender = 'M',
//				.address = "北京市朝阳区建国路87号",
//				.telenum = "12344544",
//				.hire_date = {2007,10,16}
//
//	};
//	Employee emp3 = {
//		.name = "邓鹏珲",
//		.gender = 'M',
//		.address = "北京市朝阳区建国路86号",
//		.telenum = "12344567",
//		.hire_date = {2007,10,17}
//
//	};
//
//	Employee*emp[] = { &emp1,&emp2,&emp3 };
//
//	for (int i = 0; i < 3; i++)
//	{
//		 print(emp[i]);
//	}
//}