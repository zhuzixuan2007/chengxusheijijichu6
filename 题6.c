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
//	strcpy_s(data_arr[2].c,100, "Hello World");
//
//	for (int i = 0; i < 3; i++)
//	{
//		printf("Êý×éÔªËØ%d£º\n", i);
//		if (i == 0)
//		{
//			printf("%d\n", data_arr[0].a);
//		}
//		if (i == 1)
//		{
//			printf("%.2f\n", data_arr[1].b);
//		}
//		if (i == 2)
//		{
//			printf("%s\n", data_arr[2].c);
//		}
//	}
//
//	return 0;
//}