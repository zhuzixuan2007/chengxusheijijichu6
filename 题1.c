//#include<stdio.h>
//
//struct date {
//
//	int year;
//	int month;
//	int day;
//};
//
//int main() {
//
//	struct date birthday;
//	printf("请输入生日年份：");
//	
//	while((scanf_s("%d", &birthday.year)) != 1)
//	{
//		printf("错误，请重新输入：");
//		getchar();
//		
//	}
//	printf("请输入生日月份：");
//	
//	while ((scanf_s("%d", &birthday.month)) != 1)
//	{
//		printf("错误，请重新输入：");
//		getchar();
//
//	}
//	printf("请输入生日日份：");
//	
//	while ((scanf_s("%d", &birthday.day)) != 1)
//	{
//		printf("错误，请重新输入：");
//		getchar();
//
//	}
//	printf("用户的生日为：%d年%d月%d日", birthday.year, birthday.month, birthday.day);
//
//}