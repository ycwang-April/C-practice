//#include <stdio.h>
//int main()
//{
//    int n, score;
//    int winner[40000] = { 0 }, team[40000] = { 0 }, name[40000] = { 0 };
//    scanf_s("%d", &n);
//    score = 3 * n;
//    for (int i = 0; i < 3 * n; i++)
//    {
//        scanf_s("%d", &winner[i]);
//        if (winner[i] % 3 != 0)
//        {
//            team[winner[i] / 3] += score;
//            score--;
//        }
//        else
//        {
//            team[winner[i] / 3 - 1 ] += score;
//            score--;
//        }
//    }
//    for (int i = 0; i < n; i++)
//    {
//        name[i] = i + 1;
//    }
//    for (int i = 0; i < 3 * n - 1; i++)
//        for (int j = 0; j < 3 * n - 1 - i; j++)
//        {
//            int temp, tename;
//            if (team[j] < team[j + 1])
//            {
//                temp = team[j];
//                team[j] = team[j + 1];
//                team[j + 1] = temp;
//                tename = name[j];
//                name[j] = name[j + 1];
//                name[j + 1] = tename;
//            }
//        }
//    for (int i = 0; i < (n + 1) / 2; i++)
//    {
//        printf("%d %d", name[i], team[i]);
//        if (i != n / 2)
//            printf("\n");
//    }
//    return 0;
//}