//#include <stdio.h>
//int main()
//{
//	int score, i;
//	int grade[5] = {0,0,0,0,0};
//	int index;
//	for (i = 0; i < 5; i++)
//	   grade[i] = 0;
//	printf("请输入第一位学生的成绩;\n");
//	scanf_s("%d", &score);
//	while (score != -1)
//	{
//            if (score<0||score>100)
//     			printf("学生输入的成绩非法\n");
//			else
//			{
//				index = score < 60 ? 0 : 1 + (score - 60) / 10;
//				switch (index)
//				{
//				case 0:
//					grade[0]++;
//					break;
//				case 1:
//					grade[1]++;
//					break;
//				case 2:
//					grade[2]++;
//					break;
//				case 3:
//					grade[3]++;
//					break;
//				case 4:
//					grade[4]++;
//					break;
//				}
//			}
//			printf("请输入下一位学生的成绩（输入-1时表示结束):\n");
//			scanf_s("%d", &score);
//	}
//	printf("各分数段的人数如下:\n");
//	for (i = 0; i < 5; i++)
//		printf("%d\n", grade[i]);
//			return 0;
//}