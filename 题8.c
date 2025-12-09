//#include<stdio.h>
//
//typedef union Data {
//	int i;
//	float f;
//	char c;
//
//}Data;
//
//typedef struct Datatype {
//	int type;
//	Data dt;
//
//}Datatype;
//
//void setData(Datatype* ds, int type, void* val)
//{
//	ds->type = type;
//	if (type == 1)
//	{
//		ds->dt.i = *(int*)val;
//	}
//	if (type == 2)
//	{
//		ds->dt.f = *(float*)val;
//	}
//	if (type == 3)
//	{
//		ds->dt.c = *(char*)val;
//	}
//
//}
//
//void printData(Datatype* ds)
//{
//	if (ds->type == 1)
//	{
//		printf("您输入的为整型变量：%d\n", ds->dt.i);
//	}
//    if (ds->type == 2)
//	{
//		printf("您输入的为浮点型变量：%.2f\n", ds->dt.f);
//	}
//	if (ds->type == 3)
//	{
//		printf("您输入的为字符型变量：%c\n", ds->dt.c);
//	}
//
//}
//
//int main() {
//	Datatype ds;
//	int type ;
//	int ival;
//	float fval;
//	char cval;
//
//	printf("请输入数据类型（1-整型，2-浮点型，3-字符型）：");
//	scanf_s("%d", &type);
//
//	if (type == 1)
//	{
//		printf("请输入一个整数：");
//		scanf_s("%d", &ival);
//		setData(&ds, type, &ival);
//	}
//	else if(type == 2)
//	{
//		printf("请输入一个浮点数：");
//		scanf_s("%f", &fval);
//		setData(&ds, type, &fval);
//	}
//	else if (type == 3)
//	{
//		getchar();
//		printf("请输入一个字符：");
//		scanf_s("%c", &cval);
//		setData(&ds, type, &cval);
//	}
//	else 
//	{
//		printf("类型错误！");
//		return 1;
//	}
//
//	printData(&ds);
//
//	return 0;
//}