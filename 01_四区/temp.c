//#include<stdio.h>
//#include<stdlib.h>
//const int global_const = 100;
//int main()
//{
//	int* o = &main;
//	printf("main的地址%p\n", o);
//	printf("main() function address: %p\n", main);
//	printf("%s add is :%p\n", "Hello World", "Hello World");
//	char* p = "Run love Ember!";
//	//p[0] = "l";
//	printf("p的地址为%p\n", p);
//	p = "run love ember";
//	char* test = "Run love Ember!";
//	printf("new p 的地址为%p\n", p);
//	printf("原字符串的地址为：%p\n", test);
//	int* ptr = &global_const;  // 这是允许的，但是需要一个指向const的指针
//	printf("不带const修饰字的地址为%p\n", ptr);
//	const int* correct_ptr = &global_const;  // 正确的写法
//	printf("带const修饰的地址为%p\n", correct_ptr);
//	int* temp = 123;
//	printf("temp的地址为%p\n", temp);
//	//temp[0] = 0;
//	//printf("此时temp的地址为%p\n", temp);
//	int* temp2 = 123;
//	printf("temp2的地址为%p\n", temp2);
//	
//	return 0;
//}

#include <stdio.h>

void test() {
    const int local_const = 200;
    int* ptr = (int*)&local_const; 

    printf("初始值: %d\n", local_const);

    // 尝试通过指针修改
    *ptr = 300; 


    printf("尝试修改后: %d\n", local_const);
}
// int* foo(void)
// {
//     int x = 10;
//     return &x;
// }


int main() {
    test();
    int* p = foo();
 //   printf("p = %p\n", p);
    return 0;
}
