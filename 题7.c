//#include<stdio.h>
//#include<string.h>
//
//typedef union Data {
//	int a;
//	float b;
//	char c[100];
//}Data;
//
//int main() {
//	Data data_arr[3];
//
//	data_arr[0].a = 10;
//	data_arr[1].b = 1234.34;
//	strcpy_s(data_arr[2].c, 100, "Hello World");
//
//	Data* p = data_arr;
//	for (int i = 0; i < 3; i++)
//	{
//		printf("Êı×éÔªËØ%d£º\n", i);
//		if (i == 0)
//		{
//			printf("%d\n", p[0].a);
//		}
//		if (i == 1)
//		{
//			printf("%.2f\n", p[1].b);
//		}
//		if (i == 2)
//		{
//			printf("%s\n", p[2].c);
//		}
//	}
//
//	return 0;
//}