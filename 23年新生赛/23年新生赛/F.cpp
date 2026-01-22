//#include <stdio.h>
//int main()
//{
//    int len;
//    char c = '*';
//    scanf_s("%d", &len);
//    for (int i = 1; i <= 2 * len - 1; i++)
//    {
//        if (i == len)
//        {
//            printf("%c", c);
//            for (int j = 1; j <= (len - 2) * 2 + 1; j++)
//                printf(" ");
//            printf("%c\n", c);
//        }
//        else if (i == 1 || i == 2 * len - 1)
//        {
//            for (int j = 1; j <= len - 1; j++)
//                printf(" ");
//            printf("%c\n", c);
//        }
//        else if (1 < i && i < len)
//        {
//            for (int j = 1; j <= len - i; j++)
//                printf(" ");
//            printf("%c", c);
//            for (int j = 1; j <= (i - 2) * 2 + 1; j++)
//                printf(" ");
//            printf("%c\n", c);
//        }
//        else
//        {
//            int k = 2 * len - i;
//            for (int j = 1; j <= len - k; j++)
//                printf(" ");
//            printf("%c", c);
//            for (int j = 1; j <= (k - 2) * 2 + 1; j++)
//                printf(" ");
//            printf("%c\n", c);
//        }
//    }
//    return 0;
//}