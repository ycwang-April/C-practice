//#include <stdio.h>
//int main()
//{
//    int n;
//    while (scanf_s("%d", &n) != EOF)
//    {
//        int ans = 0, date[100] = { 0 };
//        struct assignment
//        {
//            int deadline;
//            int happiness;
//        }task[100];
//        for (int i = 0; i < n; i++)
//            scanf_s("%d", &task[i].deadline);
//        for (int i = 0; i < n; i++)
//            scanf_s("%d", &task[i].happiness);
//        for (int i = 0; i < n - 1; i++)
//            for (int j = 0; j < n - 1 - i; j++)
//            {
//                if (task[j].happiness < task[j + 1].happiness)
//                {
//                    struct assignment temp = task[j];
//                    task[j] = task[j + 1];
//                    task[j + 1] = temp;
//                }
//            }
//        for (int i = 0; i < n - 1; i++)
//            for (int j = 0; j < n - 1 - i; j++)
//            {
//                if (task[j].happiness == task[j + 1].happiness && task[j].deadline >  task[j + 1].deadline)
//                {
//                    struct assignment temp = task[j];
//                    task[j] = task[j + 1];
//                    task[j + 1] = temp;
//                }
//            }
//        for (int i = 0; i < n; i++)
//        {
//            int is = 0;
//            for (int j = task[i].deadline; j > 0; j--)
//            {
//                if (date[j] == 0)
//                {
//                    date[j] = 1;
//                    is = 1;
//                    break;
//                }
//            }
//            if (is == 0)
//                ans += task[i].happiness;
//        }
//        printf("%d\n", ans);
//    }
//    return 0;
//}