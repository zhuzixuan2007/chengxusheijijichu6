//#define _CRT_SECURE_NO_WARNINGS 
//#include<stdio.h>
//#include<string.h>
//
//typedef enum Weekday {
//	MON = 1,
//	TUE,WED,THU,FRI,SAT,SUN
//
//}Weekday;
//
//int main() {
//	Weekday day;
//	char input[20];
//	int num;
//
//
//	printf("请输入1~7或中文周一~周日：");
//	scanf("%s", input);
//	if (sscanf(input, "%d", &num) == 1)
//	{
//		if (num >= 1 && num <= 7)
//		{
//			day = (Weekday)num;
//		}
//	}
//	else
//	{
//		if (strcmp(input, "周一") == 0)day = MON;
//
//		if (strcmp(input, "周二") == 0)day = TUE;
//		if (strcmp(input, "周三") == 0)day = WED;
//
//		if (strcmp(input, "周四") == 0)day = THU;
//		if (strcmp(input, "周五") == 0)day = FRI;
//		if (strcmp(input, "周六") == 0)day = SAT;
//		if (strcmp(input, "周日") == 0)day = SUN;
//
//	}
//	printf("枚举值为：%d\n", day);
//	char*day_names[] = {"周一", "周二", "周三", "周四", "周五", "周六", "周日" };
//	printf("对应的中文名称为：%s\n", day_names[day-1]);
//
//	return 0;
//}