//#include <stdio.h>
//void swap(int* ap, int* bp)
//{
//    int t = *ap;
//    *ap = *bp;
//    *bp = t;
//}
//void sort(int* ap, int n)
//{
//    int i, j, k;
//    for (i = 0; i < n; i++)
//    {
//        for (k = i, j = i + 1; j < n; j++)
//        {
//            if (*(ap + k) > *(ap + j))
//                k = j;
//        }
//        if (i != k)
//            swap(ap + i, ap + k);
//    }
//}
//int main()
//{
//    int a[10], i;
//    for (int i = 0; i < 10; i++)
//        scanf_s("%d", a + i);
//    sort(a, 10);
//    for (int i = 0; i < 10; i++)
//        printf(" %d", a[i]);
//    return 0;
//}