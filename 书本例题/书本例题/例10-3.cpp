//#include <stdio.h>
//struct STU
//{
//	const char* name;
//	int num;
//	int age;
//	char group;
//	float score;
//};
//struct STU stu[] = {
//	{"Su Lei",5,18,'C',145.0},
//	{"Jing Xi",4,19,'A',130.5},
//	{"Sun Di",1,18,'A',148.5}
//};
//struct STU* p;
//void swap(struct STU* a, struct STU* b)
//{
//	struct STU t = *a;
//	*a = *b;
//	*b = t;
//}
//int main()
//{
//	swap(stu, stu + 1);
//	int number = sizeof(stu) / sizeof(struct STU);
//	printf("Name\t\tNum\tAge\tGroup\tScore\t\n");
//	for (p = stu; p < stu + number; p++)
//		printf("%s\t\t%d\t%d\t%c\t%.1f\n", p->name, p->num, p->age, p->group, p->score);
//	return 0;
//}