#define _CRT_SECURE_NO_WARNINGS
//#include <string.h>
//#include <stdio.h>
//void main()
//{
//	char str[] = "helloworld";
//	printf("%s",_strupr_s(str, 11));
//}


//#include <stdio.h>
//int main()
//{
//	long long a;
//	printf("sizeof(int)=%d\n", sizeof(int));
//	printf("sizeof(a)=%d\n", sizeof(a));
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int a=520;
//	int* p;
//	p = &a;
//	printf("%p\n%p\n%d\n", &a, p,*p);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char arr[] = { 1,3,1,4,5,2,1 };
//	char* p = arr;
//	for (int i = 0; i < 7; i++)
//		printf("*(p+%d)=%d p=%p\n", i, *(p + i),p+i);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int arr[5] = { 0 };
//	int* p,i;
//	for (i = 0; i < 5; i++)
//		scanf_s("%d", arr+i);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int arr[] = { 1,3,5,7,9 };
//	int* p = arr;
//	for (int i = 0; i < 5; i++)
//	{
//		
//	}
//}


//#include <stdio.h>
//void swap(int* ap, int* bp)
//{
//	int* temp = ap;
//	ap = bp;
//	bp = temp;
//}
//int main()
//{
//	int a=1, b=2;
//	swap(&a, &b);
//	printf("%d %d", a, b);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char* string[] = { "Chongqing","Ningbo","Suzhou","Shanghai","Hangzhou" };
//	char** p = string;
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%p\n", p + i);
//	}
//	return 0;
//}

//int main()
//{
//	char a[10] = "Chongqing";
//	char* q = a;
//	for (int i = 0; i < 10; i++)
//	{
//		;
//	}
//}

//int main()
//{
//	int a[3][3] = { 1,2,3,4,5,6,7,8,9 };
//	return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//int main()
//{
//	int* p;
//	p = (int*)malloc(100 * sizeof(int));
//	if (p == NULL)
//		printf("wrong");
//	else
//		printf("ok");
//}

//命令行参数
//#include <stdio.h>
//int main(int argc, char* argv[])
//{
//	printf("%d\n", argc);
//	for (int i = 0; i < argc; i++)
//		printf("%s\n", argv[i]);
//	return 0;
//}

////结构体内存对齐
//#include <stdio.h>
//int main()
//{
//	struct add
//	{
//		char name[10];
//		int age;
//	}member;
//	printf("%d", sizeof(member));
//	return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//int main()
//{
//	struct info
//	{
//		char name[20];
//		int age;
//	}*p;
//	p = (struct info*)malloc(sizeof(struct info));
//	p->age = 18;
//	printf("%d", p->age);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	union {
//		char add[10];
//		int n;
//	}wuhu;
//	printf("%d\n", sizeof(wuhu));
//	wuhu.n = 6;
//	printf("%d", wuhu.n);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	enum height{h174=1314,h175,h178,h180}h;
//	h = (enum height)1316 ;
//	if (h < h174)
//		printf("%d", h);
//	else
//		printf("没有天赋那就反复");
//	return 0;
//}

//#include <stdio.h>
//#define INT int 
//int main()
//{
//	INT a = 10;
//	typedef char string[30];
//	string name = { "kzy isis" };
//	puts(name);
//	printf("%d", a);
//	return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	FILE* fp;
//	fp = fopen("C:\\Users\\空中雨\\Desktop\\answer.txt", "w");
//	if (fp == NULL)
//	{
//		printf("文件打开失败");
//		exit(0);
//	}
//	fprintf(fp,"逆转时间的公式是珍惜当下\n1234567890000");
//	fclose(fp);
//	return 0;
//} 

//#define  _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	char c[100];
//	FILE* fp1, * fp2;
//	if ((fp1 = fopen("C:\\Users\\空中雨\\Desktop\\output.txt", "r")) == NULL)
//	{
//		printf("fail to open the source file");
//		exit(-1);
//	}
//	if ((fp2 = fopen("C:\\Users\\空中雨\\Desktop\\answer.txt", "a")) == NULL)
//	{
//		printf("fail to open the source file");
//		exit(-1);
//	}
//	while ((fgets(c,100,fp1))!=NULL)
//	{
//		fputs(c, fp2);
//	}
//	fclose(fp1);
//	fclose(fp2);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	const char s[] = "china\0";
//	printf("%d", sizeof(s));
//	return 0;
//}

//
//#include <stdio.h>
//#include <math.h>
//int main() {
//    double num;
//    char line[100];
//    while (fgets(line, sizeof(line), stdin)) {
//        if (sscanf(line, "%lf", &num) == 1) {
//            num = round(num * 100) / 100.0;
//            printf("%.2f\n\n", num);
//        }
//    }
//    return 0;
//}

//输出%的格式控制
//#include <stdio.h>
//int main()
//{
//	int a = 1;
//	printf("percent equals %%%d",a);
//	return 0;
//}

//sizeof | strlen
//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char s[] = "abc";
//	printf("%s %d %d\n",s, sizeof(s), strlen(s));
//	int a[] = { 1,2,3 };
//	int* p = a;
//	*p++;
//	*p = 5;
//	for (int i = 0; i < 3; i++)
//		printf("%d ", a[i]);
//	return 0;
//}
//void swap(int* a, int* b)
//{
//	int* t = a;
//	a = b; 
//	b = t;
//}

//#include <stdio.h>
//int main()
//{
//	int a[][3] = {1,2,3,4,5,6,7,8,9};
//	printf("%d", *(*(a+1)+1));
//	return 0;
//}

//#include <stdio.h>
//void output(int a[][])
//{
//	for (int i = 0; i < 4; i++)
//		printf("%d\n", *(a + i));
//}
//int main()
//{
//	int a[][2] = {1,2,3,4};
//	output(a);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char c[10] = "\\123";
//	printf("%d", strlen(c));
//	return 0;
//}