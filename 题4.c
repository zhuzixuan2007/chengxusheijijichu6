//#include <stdio.h>
//#include <string.h>
//
//
//typedef struct Date {
//    int year;
//    int month;
//    int day;
//} Date;
//
//
//typedef struct Employee {
//    char name[20];
//    char gender;
//    Date birthday;
//    char address[100];
//    char phone[20];
//    Date hire_date;
//} Employee;
//
//void print_employee(Employee emp) {
//    printf("=========================\n");
//    printf("姓名：%s\n", emp.name);
//    printf("性别：%c\n", emp.gender);
//    printf("生日：%d年%d月%d日\n", emp.birthday.year, emp.birthday.month, emp.birthday.day);
//    printf("住址：%s\n", emp.address);
//    printf("电话：%s\n", emp.phone);
//    printf("入职日期：%d年%d月%d日\n", emp.hire_date.year, emp.hire_date.month, emp.hire_date.day);
//    printf("=========================\n\n");
//}
//
//int main() {
//
//    Employee emp1 = {
//        .name = "朱子轩",
//        .gender = 'M',
//        .birthday = {1995, 8, 15},
//        .address = "北京市朝阳区建国路88号",
//        .phone = "13800138000",
//        .hire_date = {2025, 1, 10}
//    };
//
//    Employee emp2 = {
//        .name = "魏振涛",
//        .gender = 'M',
//        .birthday = {1996, 3, 22},
//        .address = "上海市浦东新区张江路100号",
//        .phone = "13900139000",
//        .hire_date = {2025, 1, 12}
//    };
//
//    Employee emp3 = {
//        .name = "邓鹏辉",
//        .gender = 'M',
//        .birthday = {1997, 11, 5},
//        .address = "广州市天河区天河路385号",
//        .phone = "13700137000",
//        .hire_date = {2025, 1, 15}
//    };
//
//
//    print_employee(emp1);
//    print_employee(emp2);
//    print_employee(emp3);
//
//    return 0;
//}