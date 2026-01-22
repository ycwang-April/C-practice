//#include <stdio.h>
//#include <string.h>
//void sort(char name[][1000], int n)
//{
//    for (int i = 0; i < n - 1; i++)
//    {
//        for (int j = 0; j < n - i - 1; j++)
//        {
//            if (strcmp(name[j], name[j + 1]) > 0)
//            {
//                char temp[1000] = { 0 };
//                strcpy_s(temp, 1000,name[j]);
//                strcpy_s(name[j],1000, name[j + 1]);
//                strcpy_s(name[j + 1],1000, temp);
//            }
//        }
//    }
//}
//int main()
//{
//	int n;
//    char c;
//	char dict[100][1000] = { 0 };
//	scanf_s("%d", &n);
//    c = getchar();
//	for (int i = 0; i < n; i++)
//		gets_s(dict[i], 1000);
//    sort(dict, n);
//    for (int i = 0; i < n; i++)
//    {
//        printf("%s", dict[i]);
//        if (i != n - 1)
//            printf("\n");
//    }
//	return 0;
//}